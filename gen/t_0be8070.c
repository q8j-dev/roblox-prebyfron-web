#include "web.h"
u32 f_6f8e00(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fcda0(u32,u32);
u32 f_6fdc40(u32,u32);
u32 f_7011a0(u32,u32);
u32 f_701410(u32,u32);
u32 f_704710(u32,u32);
u32 f_704d80(u32,u32);
u32 f_7053e0(u32,u32);
u32 f_707190(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_7191f0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c4a0(u32,u32);
u32 f_72ce70(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_73eb00(u32,u32);
u32 f_763850(u32,u32);
u32 f_79f110(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_9e0380(u32,u32);
u32 f_a4afc0(u32,u32);
u32 f_adb650(u32,u32);
u32 f_b5a570(u32,u32);
u32 f_bcfe50(u32,u32);
u32 f_bcff90(u32,u32);
u32 f_bd49f0(u32,u32);
u32 f_bd6080(u32,u32);
u32 f_bd61b0(u32,u32);
u32 f_bd6370(u32,u32);
u32 f_bd6490(u32,u32);
u32 f_bd6520(u32,u32);
u32 f_bd6550(u32,u32);
u32 f_be6640(u32,u32);
u32 f_be66d0(u32,u32);
u32 f_be6ad0(u32,u32);
u32 f_be6ef0(u32,u32);
u32 f_be70a0(u32,u32);
u32 f_be78b0(u32,u32);
u32 f_be7d80(u32,u32);
u32 f_be7f50(u32,u32);
u32 f_be8070(u32,u32);
u32 f_be8fb0(u32,u32);
u32 f_be9200(u32,u32);
u32 f_be9570(u32,u32);
u32 f_be9950(u32,u32);
u32 f_be9e70(u32,u32);
u32 f_beb010(u32,u32);
u32 f_beb1b0(u32,u32);
u32 f_beb270(u32,u32);
u32 f_beb650(u32,u32);
u32 f_beb7d0(u32,u32);
u32 f_beba20(u32,u32);
u32 f_bebf70(u32,u32);
u32 f_bec2f0(u32,u32);
u32 f_bec670(u32,u32);
u32 f_bec730(u32,u32);
u32 f_bec810(u32,u32);
u32 f_bec8c0(u32,u32);
u32 f_bed190(u32,u32);
u32 f_bed240(u32,u32);
u32 f_bed290(u32,u32);
u32 f_bed300(u32,u32);
u32 f_bed3e0(u32,u32);
u32 f_bed4e0(u32,u32);
u32 f_bed6a0(u32,u32);
u32 f_bed6f0(u32,u32);
u32 f_bed810(u32,u32);
u32 f_bed890(u32,u32);
u32 f_bedc50(u32,u32);
u32 f_bede90(u32,u32);
u32 f_bee220(u32,u32);
u32 f_bf45a0(u32,u32);
u32 f_bf46d0(u32,u32);
u32 f_bf6ab0(u32,u32);
u32 f_bfd690(u32,u32);
u32 f_bfd960(u32,u32);
u32 f_1cc1390(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1fb0(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd7db0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269f0c0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26b2f10(u32,u32);
u32 f_26b3030(u32,u32);
u32 imp_gdi32_ChoosePixelFormat(u32,u32);
u32 imp_gdi32_SetPixelFormat(u32,u32);
u32 imp_gdi32_SwapBuffers(u32,u32);
u32 imp_opengl32_glBindTexture(u32,u32);
u32 imp_opengl32_glBlendFunc(u32,u32);
u32 imp_opengl32_glClear(u32,u32);
u32 imp_opengl32_glClearColor(u32,u32);
u32 imp_opengl32_glClearDepth(u32,u32);
u32 imp_opengl32_glClearStencil(u32,u32);
u32 imp_opengl32_glColorMask(u32,u32);
u32 imp_opengl32_glCopyTexSubImage2D(u32,u32);
u32 imp_opengl32_glCullFace(u32,u32);
u32 imp_opengl32_glDeleteTextures(u32,u32);
u32 imp_opengl32_glDepthFunc(u32,u32);
u32 imp_opengl32_glDepthMask(u32,u32);
u32 imp_opengl32_glDisable(u32,u32);
u32 imp_opengl32_glDrawArrays(u32,u32);
u32 imp_opengl32_glDrawElements(u32,u32);
u32 imp_opengl32_glEnable(u32,u32);
u32 imp_opengl32_glGenTextures(u32,u32);
u32 imp_opengl32_glGetString(u32,u32);
u32 imp_opengl32_glGetTexImage(u32,u32);
u32 imp_opengl32_glPixelStorei(u32,u32);
u32 imp_opengl32_glPolygonMode(u32,u32);
u32 imp_opengl32_glPolygonOffset(u32,u32);
u32 imp_opengl32_glReadBuffer(u32,u32);
u32 imp_opengl32_glReadPixels(u32,u32);
u32 imp_opengl32_glScissor(u32,u32);
u32 imp_opengl32_glStencilFunc(u32,u32);
u32 imp_opengl32_glStencilMask(u32,u32);
u32 imp_opengl32_glStencilOp(u32,u32);
u32 imp_opengl32_glTexImage2D(u32,u32);
u32 imp_opengl32_glTexParameterf(u32,u32);
u32 imp_opengl32_glTexParameterfv(u32,u32);
u32 imp_opengl32_glTexSubImage2D(u32,u32);
u32 imp_opengl32_glViewport(u32,u32);
u32 imp_opengl32_wglCreateContext(u32,u32);
u32 imp_opengl32_wglDeleteContext(u32,u32);
u32 imp_opengl32_wglGetCurrentContext(u32,u32);
u32 imp_opengl32_wglGetCurrentDC(u32,u32);
u32 imp_opengl32_wglMakeCurrent(u32,u32);
u32 imp_user32_GetDC(u32,u32);
u32 imp_user32_IsWindow(u32,u32);
u32 f_be8070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbe8070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b667cu,0);
esp-=4;M32(esp,0)=0x37c175cu;
{u32 t=edi;CP(0xbe8084)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1858u;
M32(0x41b564cu,0)=eax;
{u32 t=edi;CP(0xbe8090)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(0x41b564cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41b56a4u,0)=eax;
if((fa!=fb)){goto Lbe80af;}
Lbe809e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbe80ab;}
Lbe80a2:;
esi=0x3766da3u;
ecx=0;
goto Lbe80dc;
Lbe80ab:;
{u32 t=eax;CP(0xbe80ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lbe80be;
Lbe80af:;
esi=M32(0x41b564cu,0);
CP(0xbe80bb)g_esp=esp;eax=imp_opengl32_wglGetCurrentDC(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xbe80be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbe80be:;
esi=eax;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe80d7;}
Lbe80c6:;
{u8 a=M8(esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe80d7;}
Lbe80ca:;

Lbe80d0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(ecx+esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe80d0;}
Lbe80d7:;
eax=M32(0x41b56a4u,0);
Lbe80dc:;
ecx=ecx+esi;
{u32 a=M32(0x41b564cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto Lbe80f2;}
Lbe80ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbe80f2;}
Lbe80ee:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
goto Lbe80f4;
Lbe80f2:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
Lbe80f4:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=0x37c1f98u;
CP(0xbe8101)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
esp=esp+0x4u;
M8(0x3ef5c5bu,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe811b;}
Lbe8113:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe811b;}
Lbe8117:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8136;}
Lbe811b:;
esp-=4;M32(esp,0)=0x37c15a0u;
{u32 t=edi;CP(0xbe8122)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5e38u,0)=eax;
M8(0x3ef5c5bu,0)=(!((i32)fr==0)?1:0);
Lbe8136:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c1f80u;
CP(0xbe8145)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5cb6u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe815d;}
Lbe8151:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe815d;}
Lbe8155:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe822d;}
Lbe815d:;
esp-=4;M32(esp,0)=0x37c1580u;
{u32 t=edi;CP(0xbe8164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5dccu,0)=eax;
esp-=4;M32(esp,0)=0x37c15e4u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8175)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dc8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8182;}
Lbe817e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8184;}
Lbe8182:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8184:;
esp-=4;M32(esp,0)=0x37c15bcu;
{u32 t=edi;CP(0xbe818b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dd4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8198;}
Lbe8194:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe819a;}
Lbe8198:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe819a:;
esp-=4;M32(esp,0)=0x37c152cu;
{u32 t=edi;CP(0xbe81a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dd0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe81ae;}
Lbe81aa:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe81b0;}
Lbe81ae:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe81b0:;
esp-=4;M32(esp,0)=0x37c1514u;
{u32 t=edi;CP(0xbe81b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dbcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe81c4;}
Lbe81c0:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe81c6;}
Lbe81c4:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe81c6:;
esp-=4;M32(esp,0)=0x37c155cu;
{u32 t=edi;CP(0xbe81cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5db8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe81da;}
Lbe81d6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe81dc;}
Lbe81da:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe81dc:;
esp-=4;M32(esp,0)=0x37c154cu;
{u32 t=edi;CP(0xbe81e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dc4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe81f0;}
Lbe81ec:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe81f2;}
Lbe81f0:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe81f2:;
esp-=4;M32(esp,0)=0x37c14c8u;
{u32 t=edi;CP(0xbe81f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dc0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8206;}
Lbe8202:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8208;}
Lbe8206:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8208:;
esp-=4;M32(esp,0)=0x37c14a4u;
{u32 t=edi;CP(0xbe820f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5decu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8220;}
Lbe8218:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8220;}
Lbe821c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8222;
Lbe8220:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8222:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5cb6u,0)=(u8)eax;
Lbe822d:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c1fb0u;
CP(0xbe823c)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5cb5u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8250;}
Lbe8248:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8250;}
Lbe824c:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe82b2;}
Lbe8250:;
esp-=4;M32(esp,0)=0x37c14f8u;
{u32 t=edi;CP(0xbe8257)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5de8u,0)=eax;
esp-=4;M32(esp,0)=0x37c14dcu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8268)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5df4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8275;}
Lbe8271:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8277;}
Lbe8275:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8277:;
esp-=4;M32(esp,0)=0x37c1740u;
{u32 t=edi;CP(0xbe827e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5df0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe828b;}
Lbe8287:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe828d;}
Lbe828b:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe828d:;
esp-=4;M32(esp,0)=0x37c1728u;
{u32 t=edi;CP(0xbe8294)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5ddcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe82a5;}
Lbe829d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe82a5;}
Lbe82a1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe82a7;
Lbe82a5:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe82a7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5cb5u,0)=(u8)eax;
Lbe82b2:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2118u;
CP(0xbe82c1)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5cb7u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe82d5;}
Lbe82cd:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe82d5;}
Lbe82d1:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe82f0;}
Lbe82d5:;
esp-=4;M32(esp,0)=0x37c1778u;
{u32 t=edi;CP(0xbe82dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5dd8u,0)=eax;
M8(0x3ef5cb7u,0)=(!((i32)fr==0)?1:0);
Lbe82f0:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2130u;
CP(0xbe82ff)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5cb4u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8313;}
Lbe830b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8313;}
Lbe830f:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe832e;}
Lbe8313:;
esp-=4;M32(esp,0)=0x37c175cu;
{u32 t=edi;CP(0xbe831a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5de4u,0)=eax;
M8(0x3ef5cb4u,0)=(!((i32)fr==0)?1:0);
Lbe832e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c20ecu;
CP(0xbe833d)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4au,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8351;}
Lbe8349:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8351;}
Lbe834d:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8387;}
Lbe8351:;
esp-=4;M32(esp,0)=0x37c16e4u;
{u32 t=edi;CP(0xbe8358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5de0u,0)=eax;
esp-=4;M32(esp,0)=0x37c16c8u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5e0cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe837a;}
Lbe8372:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe837a;}
Lbe8376:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe837c;
Lbe837a:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe837c:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c4au,0)=(u8)eax;
Lbe8387:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2108u;
CP(0xbe8396)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4cu,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe83aa;}
Lbe83a2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe83aa;}
Lbe83a6:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8422;}
Lbe83aa:;
esp-=4;M32(esp,0)=0x37c1714u;
{u32 t=edi;CP(0xbe83b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5e08u,0)=eax;
esp-=4;M32(esp,0)=0x37c16fcu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe83c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe83cf;}
Lbe83cb:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe83d1;}
Lbe83cf:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe83d1:;
esp-=4;M32(esp,0)=0x37c1684u;
{u32 t=edi;CP(0xbe83d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe83e5;}
Lbe83e1:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe83e7;}
Lbe83e5:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe83e7:;
esp-=4;M32(esp,0)=0x37c1670u;
{u32 t=edi;CP(0xbe83ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5dfcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe83fb;}
Lbe83f7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe83fd;}
Lbe83fb:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe83fd:;
esp-=4;M32(esp,0)=0x37c16b0u;
{u32 t=edi;CP(0xbe8404)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5df8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8415;}
Lbe840d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8415;}
Lbe8411:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8417;
Lbe8415:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8417:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c4cu,0)=(u8)eax;
Lbe8422:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c20bcu;
CP(0xbe8431)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4bu,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8445;}
Lbe843d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8445;}
Lbe8441:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8491;}
Lbe8445:;
esp-=4;M32(esp,0)=0x37c1698u;
{u32 t=edi;CP(0xbe844c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5e04u,0)=eax;
esp-=4;M32(esp,0)=0x37c1624u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe845d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e00u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe846a;}
Lbe8466:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe846c;}
Lbe846a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe846c:;
esp-=4;M32(esp,0)=0x37c1604u;
{u32 t=edi;CP(0xbe8473)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5e2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8484;}
Lbe847c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8484;}
Lbe8480:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8486;
Lbe8484:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8486:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c4bu,0)=(u8)eax;
Lbe8491:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c20d4u;
CP(0xbe84a0)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c49u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe84b4;}
Lbe84ac:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe84b4;}
Lbe84b0:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8500;}
Lbe84b4:;
esp-=4;M32(esp,0)=0x37c165cu;
{u32 t=edi;CP(0xbe84bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5e28u,0)=eax;
esp-=4;M32(esp,0)=0x37c1644u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe84cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe84d9;}
Lbe84d5:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe84db;}
Lbe84d9:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe84db:;
esp-=4;M32(esp,0)=0x37c18e0u;
{u32 t=edi;CP(0xbe84e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5e30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe84f3;}
Lbe84eb:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe84f3;}
Lbe84ef:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe84f5;
Lbe84f3:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe84f5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c49u,0)=(u8)eax;
Lbe8500:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c221cu;
CP(0xbe850f)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4du,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8523;}
Lbe851b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8523;}
Lbe851f:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8585;}
Lbe8523:;
esp-=4;M32(esp,0)=0x37c18c4u;
{u32 t=edi;CP(0xbe852a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5e1cu,0)=eax;
esp-=4;M32(esp,0)=0x37c1918u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe853b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8548;}
Lbe8544:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe854a;}
Lbe8548:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe854a:;
esp-=4;M32(esp,0)=0x37c18f8u;
{u32 t=edi;CP(0xbe8551)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe855e;}
Lbe855a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8560;}
Lbe855e:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8560:;
esp-=4;M32(esp,0)=0x37c1874u;
{u32 t=edi;CP(0xbe8567)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5e20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8578;}
Lbe8570:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8578;}
Lbe8574:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe857a;
Lbe8578:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe857a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c4du,0)=(u8)eax;
Lbe8585:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2200u;
CP(0xbe8594)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4eu,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe85a8;}
Lbe85a0:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe85a8;}
Lbe85a4:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe85c3;}
Lbe85a8:;
esp-=4;M32(esp,0)=0x37c1858u;
{u32 t=edi;CP(0xbe85af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d4cu,0)=eax;
M8(0x3ef5c4eu,0)=(!((i32)fr==0)?1:0);
Lbe85c3:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c21d4u;
CP(0xbe85d2)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c51u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe85e6;}
Lbe85de:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe85e6;}
Lbe85e2:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe861c;}
Lbe85e6:;
esp-=4;M32(esp,0)=0x37c18acu;
{u32 t=edi;CP(0xbe85ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d48u,0)=eax;
esp-=4;M32(esp,0)=0x37c1890u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe85fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe860f;}
Lbe8607:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe860f;}
Lbe860b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8611;
Lbe860f:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8611:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c51u,0)=(u8)eax;
Lbe861c:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c21f0u;
CP(0xbe862b)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c53u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe863f;}
Lbe8637:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe863f;}
Lbe863b:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe86b7;}
Lbe863f:;
esp-=4;M32(esp,0)=0x37c181cu;
{u32 t=edi;CP(0xbe8646)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d50u,0)=eax;
esp-=4;M32(esp,0)=0x37c1804u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8657)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8664;}
Lbe8660:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8666;}
Lbe8664:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8666:;
esp-=4;M32(esp,0)=0x37c1844u;
{u32 t=edi;CP(0xbe866d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe867a;}
Lbe8676:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe867c;}
Lbe867a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe867c:;
esp-=4;M32(esp,0)=0x37c1830u;
{u32 t=edi;CP(0xbe8683)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8690;}
Lbe868c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8692;}
Lbe8690:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8692:;
esp-=4;M32(esp,0)=0x37c17acu;
{u32 t=edi;CP(0xbe8699)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe86aa;}
Lbe86a2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe86aa;}
Lbe86a6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe86ac;
Lbe86aa:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe86ac:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c53u,0)=(u8)eax;
Lbe86b7:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c21a4u;
CP(0xbe86c6)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c52u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe86da;}
Lbe86d2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe86da;}
Lbe86d6:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8726;}
Lbe86da:;
esp-=4;M32(esp,0)=0x37c1794u;
{u32 t=edi;CP(0xbe86e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d6cu,0)=eax;
esp-=4;M32(esp,0)=0x37c17e4u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe86f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d68u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe86ff;}
Lbe86fb:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8701;}
Lbe86ff:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8701:;
esp-=4;M32(esp,0)=0x37c17c4u;
{u32 t=edi;CP(0xbe8708)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d74u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8719;}
Lbe8711:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8719;}
Lbe8715:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe871b;
Lbe8719:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe871b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c52u,0)=(u8)eax;
Lbe8726:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c21bcu;
CP(0xbe8735)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c4fu,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8749;}
Lbe8741:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8749;}
Lbe8745:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe877f;}
Lbe8749:;
esp-=4;M32(esp,0)=0x37c1a78u;
{u32 t=edi;CP(0xbe8750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d70u,0)=eax;
esp-=4;M32(esp,0)=0x37c1a64u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8761)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d5cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8772;}
Lbe876a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8772;}
Lbe876e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8774;
Lbe8772:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8774:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c4fu,0)=(u8)eax;
Lbe877f:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c215cu;
CP(0xbe878e)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c50u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe87a2;}
Lbe879a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe87a2;}
Lbe879e:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe87d8;}
Lbe87a2:;
esp-=4;M32(esp,0)=0x37c1ab0u;
{u32 t=edi;CP(0xbe87a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d58u,0)=eax;
esp-=4;M32(esp,0)=0x37c1a90u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe87ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d64u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe87cb;}
Lbe87c3:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe87cb;}
Lbe87c7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe87cd;
Lbe87cb:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe87cd:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c50u,0)=(u8)eax;
Lbe87d8:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c214cu;
CP(0xbe87e7)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c58u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe87fb;}
Lbe87f3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe87fb;}
Lbe87f7:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe885d;}
Lbe87fb:;
esp-=4;M32(esp,0)=0x37c1a1cu;
{u32 t=edi;CP(0xbe8802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d60u,0)=eax;
esp-=4;M32(esp,0)=0x37c19fcu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8813)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8820;}
Lbe881c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8822;}
Lbe8820:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8822:;
esp-=4;M32(esp,0)=0x37c1a50u;
{u32 t=edi;CP(0xbe8829)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d88u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8836;}
Lbe8832:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8838;}
Lbe8836:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8838:;
esp-=4;M32(esp,0)=0x37c1a30u;
{u32 t=edi;CP(0xbe883f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d94u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8850;}
Lbe8848:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8850;}
Lbe884c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8852;
Lbe8850:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8852:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c58u,0)=(u8)eax;
Lbe885d:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2194u;
CP(0xbe886c)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c57u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8880;}
Lbe8878:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8880;}
Lbe887c:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8894;}
Lbe8880:;
CP(0xbe8885)g_esp=esp;eax=f_be7f50(ecx,edx);esp+=4;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ef5c57u,0)=(((i8)fr==0)?1:0);
Lbe8894:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c217cu;
CP(0xbe88a3)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c5au,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe88b7;}
Lbe88af:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe88b7;}
Lbe88b3:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8919;}
Lbe88b7:;
esp-=4;M32(esp,0)=0x37c1bb4u;
{u32 t=edi;CP(0xbe88be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5da0u,0)=eax;
esp-=4;M32(esp,0)=0x37c1b9cu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe88cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cccu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe88dc;}
Lbe88d8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe88de;}
Lbe88dc:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe88de:;
esp-=4;M32(esp,0)=0x37c1bf8u;
{u32 t=edi;CP(0xbe88e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cc8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe88f2;}
Lbe88ee:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe88f4;}
Lbe88f2:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe88f4:;
esp-=4;M32(esp,0)=0x37c1bd8u;
{u32 t=edi;CP(0xbe88fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5cd4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe890c;}
Lbe8904:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe890c;}
Lbe8908:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe890e;
Lbe890c:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe890e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c5au,0)=(u8)eax;
Lbe8919:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c230cu;
CP(0xbe8928)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c59u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe893c;}
Lbe8934:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe893c;}
Lbe8938:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe899e;}
Lbe893c:;
esp-=4;M32(esp,0)=0x37c1b4cu;
{u32 t=edi;CP(0xbe8943)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5cd0u,0)=eax;
esp-=4;M32(esp,0)=0x37c1b34u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cbcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8961;}
Lbe895d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8963;}
Lbe8961:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8963:;
esp-=4;M32(esp,0)=0x37c1b80u;
{u32 t=edi;CP(0xbe896a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cb8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8977;}
Lbe8973:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8979;}
Lbe8977:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8979:;
esp-=4;M32(esp,0)=0x37c1b64u;
{u32 t=edi;CP(0xbe8980)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5cc4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8991;}
Lbe8989:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8991;}
Lbe898d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8993;
Lbe8991:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8993:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c59u,0)=(u8)eax;
Lbe899e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c22f0u;
CP(0xbe89ad)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c55u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe89c1;}
Lbe89b9:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe89c1;}
Lbe89bd:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8a23;}
Lbe89c1:;
esp-=4;M32(esp,0)=0x37c1ae8u;
{u32 t=edi;CP(0xbe89c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5cc0u,0)=eax;
esp-=4;M32(esp,0)=0x37c1ad0u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe89d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cecu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe89e6;}
Lbe89e2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe89e8;}
Lbe89e6:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe89e8:;
esp-=4;M32(esp,0)=0x37c1b20u;
{u32 t=edi;CP(0xbe89ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5ce8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe89fc;}
Lbe89f8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe89fe;}
Lbe89fc:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe89fe:;
esp-=4;M32(esp,0)=0x37c1b04u;
{u32 t=edi;CP(0xbe8a05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5cf4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8a16;}
Lbe8a0e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8a16;}
Lbe8a12:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8a18;
Lbe8a16:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8a18:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c55u,0)=(u8)eax;
Lbe8a23:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2324u;
CP(0xbe8a32)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c54u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8a4a;}
Lbe8a3e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8a4a;}
Lbe8a42:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8b04;}
Lbe8a4a:;
esp-=4;M32(esp,0)=0x37c1db0u;
{u32 t=edi;CP(0xbe8a51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5cf0u,0)=eax;
esp-=4;M32(esp,0)=0x37c1d9cu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8a62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cdcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8a6f;}
Lbe8a6b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8a71;}
Lbe8a6f:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8a71:;
esp-=4;M32(esp,0)=0x37c1dd8u;
{u32 t=edi;CP(0xbe8a78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cd8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8a85;}
Lbe8a81:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8a87;}
Lbe8a85:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8a87:;
esp-=4;M32(esp,0)=0x37c1dc4u;
{u32 t=edi;CP(0xbe8a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5ce4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8a9b;}
Lbe8a97:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8a9d;}
Lbe8a9b:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8a9d:;
esp-=4;M32(esp,0)=0x37c1d54u;
{u32 t=edi;CP(0xbe8aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5ce0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8ab1;}
Lbe8aad:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ab3;}
Lbe8ab1:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8ab3:;
esp-=4;M32(esp,0)=0x37c1d34u;
{u32 t=edi;CP(0xbe8aba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d0cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8ac7;}
Lbe8ac3:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ac9;}
Lbe8ac7:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8ac9:;
esp-=4;M32(esp,0)=0x37c1d84u;
{u32 t=edi;CP(0xbe8ad0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d08u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8add;}
Lbe8ad9:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8adf;}
Lbe8add:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8adf:;
esp-=4;M32(esp,0)=0x37c1d6cu;
{u32 t=edi;CP(0xbe8ae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8af7;}
Lbe8aef:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8af7;}
Lbe8af3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8af9;
Lbe8af7:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8af9:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c54u,0)=(u8)eax;
Lbe8b04:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c22c8u;
CP(0xbe8b13)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c56u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8b27;}
Lbe8b1f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8b27;}
Lbe8b23:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8b42;}
Lbe8b27:;
esp-=4;M32(esp,0)=0x37c1cf4u;
{u32 t=edi;CP(0xbe8b2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d10u,0)=eax;
M8(0x3ef5c56u,0)=(!((i32)fr==0)?1:0);
Lbe8b42:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c22acu;
CP(0xbe8b51)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c37u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8b65;}
Lbe8b5d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8b65;}
Lbe8b61:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8b80;}
Lbe8b65:;
esp-=4;M32(esp,0)=0x37c1cdcu;
{u32 t=edi;CP(0xbe8b6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5cfcu,0)=eax;
M8(0x3ef5c37u,0)=(!((i32)fr==0)?1:0);
Lbe8b80:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c22dcu;
CP(0xbe8b8f)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c44u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8ba3;}
Lbe8b9b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8ba3;}
Lbe8b9f:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8c1b;}
Lbe8ba3:;
esp-=4;M32(esp,0)=0x37c1d1cu;
{u32 t=edi;CP(0xbe8baa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5cf8u,0)=eax;
esp-=4;M32(esp,0)=0x37c1d0cu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8bbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d04u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8bc8;}
Lbe8bc4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8bca;}
Lbe8bc8:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8bca:;
esp-=4;M32(esp,0)=0x37c1ca0u;
{u32 t=edi;CP(0xbe8bd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d00u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8bde;}
Lbe8bda:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8be0;}
Lbe8bde:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8be0:;
esp-=4;M32(esp,0)=0x37c1c84u;
{u32 t=edi;CP(0xbe8be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8bf4;}
Lbe8bf0:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8bf6;}
Lbe8bf4:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8bf6:;
esp-=4;M32(esp,0)=0x37c1cccu;
{u32 t=edi;CP(0xbe8bfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8c0e;}
Lbe8c06:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8c0e;}
Lbe8c0a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8c10;
Lbe8c0e:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8c10:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c44u,0)=(u8)eax;
Lbe8c1b:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2294u;
CP(0xbe8c2a)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c35u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8c3e;}
Lbe8c36:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8c3e;}
Lbe8c3a:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8c8a;}
Lbe8c3e:;
esp-=4;M32(esp,0)=0x37c1cb4u;
{u32 t=edi;CP(0xbe8c45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d34u,0)=eax;
esp-=4;M32(esp,0)=0x37c1f38u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8c56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8c63;}
Lbe8c5f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8c65;}
Lbe8c63:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8c65:;
esp-=4;M32(esp,0)=0x37c1f1cu;
{u32 t=edi;CP(0xbe8c6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5d1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8c7d;}
Lbe8c75:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8c7d;}
Lbe8c79:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8c7f;
Lbe8c7d:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8c7f:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c35u,0)=(u8)eax;
Lbe8c8a:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2254u;
CP(0xbe8c99)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c36u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8cb1;}
Lbe8ca5:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8cb1;}
Lbe8ca9:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8d3f;}
Lbe8cb1:;
esp-=4;M32(esp,0)=0x37c1f68u;
{u32 t=edi;CP(0xbe8cb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5d18u,0)=eax;
esp-=4;M32(esp,0)=0x37c1f54u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8cc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8cd6;}
Lbe8cd2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8cd8;}
Lbe8cd6:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8cd8:;
esp-=4;M32(esp,0)=0x37c1ed8u;
{u32 t=edi;CP(0xbe8cdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5d20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8cec;}
Lbe8ce8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8cee;}
Lbe8cec:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8cee:;
esp-=4;M32(esp,0)=0x37c1ec0u;
{u32 t=edi;CP(0xbe8cf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8d02;}
Lbe8cfe:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8d04;}
Lbe8d02:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8d04:;
esp-=4;M32(esp,0)=0x37c1f08u;
{u32 t=edi;CP(0xbe8d0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c6cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8d18;}
Lbe8d14:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8d1a;}
Lbe8d18:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8d1a:;
esp-=4;M32(esp,0)=0x37c1ef0u;
{u32 t=edi;CP(0xbe8d21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5c78u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8d32;}
Lbe8d2a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8d32;}
Lbe8d2e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8d34;
Lbe8d32:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8d34:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c36u,0)=(u8)eax;
Lbe8d3f:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2238u;
CP(0xbe8d4e)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c46u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8d62;}
Lbe8d5a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8d62;}
Lbe8d5e:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8d98;}
Lbe8d62:;
esp-=4;M32(esp,0)=0x37c1e6cu;
{u32 t=edi;CP(0xbe8d69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5c74u,0)=eax;
esp-=4;M32(esp,0)=0x37c1e5cu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8d7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5c60u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8d8b;}
Lbe8d83:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8d8b;}
Lbe8d87:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8d8d;
Lbe8d8b:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8d8d:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c46u,0)=(u8)eax;
Lbe8d98:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c227cu;
CP(0xbe8da7)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c45u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8dbb;}
Lbe8db3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8dbb;}
Lbe8db7:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8e33;}
Lbe8dbb:;
esp-=4;M32(esp,0)=0x37c1ea4u;
{u32 t=edi;CP(0xbe8dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5c5cu,0)=eax;
esp-=4;M32(esp,0)=0x37c1e80u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8dd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c68u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8de0;}
Lbe8ddc:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8de2;}
Lbe8de0:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8de2:;
esp-=4;M32(esp,0)=0x37c1e0cu;
{u32 t=edi;CP(0xbe8de9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c64u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8df6;}
Lbe8df2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8df8;}
Lbe8df6:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8df8:;
esp-=4;M32(esp,0)=0x37c1decu;
{u32 t=edi;CP(0xbe8dff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c90u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8e0c;}
Lbe8e08:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8e0e;}
Lbe8e0c:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8e0e:;
esp-=4;M32(esp,0)=0x37c1e3cu;
{u32 t=edi;CP(0xbe8e15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5c8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8e26;}
Lbe8e1e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8e26;}
Lbe8e22:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8e28;
Lbe8e26:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8e28:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c45u,0)=(u8)eax;
Lbe8e33:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2268u;
CP(0xbe8e42)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c48u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8e5a;}
Lbe8e4e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8e5a;}
Lbe8e52:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ee8;}
Lbe8e5a:;
esp-=4;M32(esp,0)=0x37c1e28u;
{u32 t=edi;CP(0xbe8e61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5c98u,0)=eax;
esp-=4;M32(esp,0)=0x37c2078u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8e72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c94u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8e7f;}
Lbe8e7b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8e81;}
Lbe8e7f:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8e81:;
esp-=4;M32(esp,0)=0x37c2064u;
{u32 t=edi;CP(0xbe8e88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c80u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8e95;}
Lbe8e91:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8e97;}
Lbe8e95:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8e97:;
esp-=4;M32(esp,0)=0x37c20a4u;
{u32 t=edi;CP(0xbe8e9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c7cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8eab;}
Lbe8ea7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ead;}
Lbe8eab:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8ead:;
esp-=4;M32(esp,0)=0x37c208cu;
{u32 t=edi;CP(0xbe8eb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c88u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8ec1;}
Lbe8ebd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ec3;}
Lbe8ec1:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8ec3:;
esp-=4;M32(esp,0)=0x37c2020u;
{u32 t=edi;CP(0xbe8eca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(0x3ef5c84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8edb;}
Lbe8ed3:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8edb;}
Lbe8ed7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe8edd;
Lbe8edb:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe8edd:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3ef5e3cu,0));
M8(0x3ef5c48u,0)=(u8)eax;
Lbe8ee8:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=0x37c2348u;
CP(0xbe8ef7)g_esp=esp;eax=f_be6640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(0x3ef5c47u,0)=(u8)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8f0f;}
Lbe8f03:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8f0f;}
Lbe8f07:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8fa3;}
Lbe8f0f:;
esp-=4;M32(esp,0)=0x37c200cu;
{u32 t=edi;CP(0xbe8f16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5ca8u,0)=eax;
esp-=4;M32(esp,0)=0x37c2050u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=edi;CP(0xbe8f27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5ca4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8f34;}
Lbe8f30:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8f36;}
Lbe8f34:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8f36:;
esp-=4;M32(esp,0)=0x37c2038u;
{u32 t=edi;CP(0xbe8f3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cb0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8f4a;}
Lbe8f46:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8f4c;}
Lbe8f4a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8f4c:;
esp-=4;M32(esp,0)=0x37c1fdcu;
{u32 t=edi;CP(0xbe8f53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5cacu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8f60;}
Lbe8f5c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8f62;}
Lbe8f60:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8f62:;
esp-=4;M32(esp,0)=0x37c1fc8u;
{u32 t=edi;CP(0xbe8f69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5ca0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8f76;}
Lbe8f72:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8f78;}
Lbe8f76:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe8f78:;
esp-=4;M32(esp,0)=0x37c1ff8u;
{u32 t=edi;CP(0xbe8f7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c9cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe8f9c;}
Lbe8f88:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8f9c;}
Lbe8f8c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
M8(0x3ef5c47u,0)=(u8)eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbe8f9c:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(0x3ef5c47u,0)=(u8)eax;
Lbe8fa3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_be8fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbe8fb0:;
esp-=4;M32(esp,0)=0x1f02u;
CP(0xbe8fbb)g_esp=esp;eax=imp_opengl32_glGetString(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe91ec;}
Lbe8fc5:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8fde;}
Lbe8fcb:;

Lbe8fd0:;
{u8 a=(u8)edx,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe8fde;}
Lbe8fd5:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe8fd0;}
Lbe8fde:;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=eax+ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe8ff0;}
Lbe8fe7:;
{u8 a=(u8)edx,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe91ec;}
Lbe8ff0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe91ec;}
Lbe8ff8:;
edx=M8(eax,1);
{u32 b=0x30u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=M8(eax-0x1u,0);
if(((i32)(fa-fb)<0)){goto Lbe900a;}
Lbe9005:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lbe900c;}
Lbe900a:;
edx=0;
Lbe900c:;
eax=(ecx-0x30u);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbe91ec;}
Lbe9018:;
{u32 a=ecx,b=0x31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9025;}
Lbe901d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbe9039;}
Lbe9021:;
eax=(ecx-0x2fu);
esp+=4;SG(ecx);SG(edx);return eax;
Lbe9025:;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbe9172;}
Lbe902e:;
if((fa!=fb)){goto Lbe9039;}
Lbe9030:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe9172;}
Lbe9039:;
M8(0x3ef5e45u,0)=0x0u;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe904e;}
Lbe9045:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe9179;}
Lbe904e:;
M8(0x3ef5e46u,0)=0x0u;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9063;}
Lbe905a:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe9180;}
Lbe9063:;
M8(0x3ef5c34u,0)=0x0u;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9078;}
Lbe906f:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe9187;}
Lbe9078:;
M8(0x3ef5c27u,0)=0x0u;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe908d;}
Lbe9084:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe918e;}
Lbe908d:;
M8(0x3ef5e3fu,0)=0x0u;
{u32 a=ecx,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe9195;}
Lbe909d:;
M8(0x3ef5e40u,0)=0x0u;
{u32 a=ecx,b=0x33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe90b2;}
Lbe90a9:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe919c;}
Lbe90b2:;
M8(0x3ef5c25u,0)=0x0u;
{u32 a=ecx,b=0x33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe90c7;}
Lbe90be:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91a3;}
Lbe90c7:;
M8(0x3ef5c24u,0)=0x0u;
{u32 a=ecx,b=0x33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe90dc;}
Lbe90d3:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91aa;}
Lbe90dc:;
M8(0x3ee5a0bu,0)=0x0u;
{u32 a=ecx,b=0x33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe91b1;}
Lbe90ec:;
M8(0x3ee5a0au,0)=0x0u;
{u32 a=ecx,b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9101;}
Lbe90f8:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91b8;}
Lbe9101:;
M8(0x3ef5e3du,0)=0x0u;
{u32 a=ecx,b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe91bf;}
Lbe9111:;
M8(0x3ef5c26u,0)=0x0u;
{u32 a=ecx,b=0x31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9126;}
Lbe911d:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91c6;}
Lbe9126:;
M8(0x3ef5e3eu,0)=0x0u;
{u32 a=ecx,b=0x31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe913b;}
Lbe9132:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91cd;}
Lbe913b:;
M8(0x3ef5e43u,0)=0x0u;
{u32 a=ecx,b=0x31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9150;}
Lbe9147:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91d4;}
Lbe9150:;
M8(0x3ef5e44u,0)=0x0u;
M8(0x3ef5e41u,0)=0x0u;
{u32 a=ecx,b=0x31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9168;}
Lbe9163:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbe91e2;}
Lbe9168:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(0x3ef5e42u,0)=(u8)eax;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
Lbe9172:;
M8(0x3ef5e45u,0)=0x1u;
Lbe9179:;
M8(0x3ef5e46u,0)=0x1u;
Lbe9180:;
M8(0x3ef5c34u,0)=0x1u;
Lbe9187:;
M8(0x3ef5c27u,0)=0x1u;
Lbe918e:;
M8(0x3ef5e3fu,0)=0x1u;
Lbe9195:;
M8(0x3ef5e40u,0)=0x1u;
Lbe919c:;
M8(0x3ef5c25u,0)=0x1u;
Lbe91a3:;
M8(0x3ef5c24u,0)=0x1u;
Lbe91aa:;
M8(0x3ee5a0bu,0)=0x1u;
Lbe91b1:;
M8(0x3ee5a0au,0)=0x1u;
Lbe91b8:;
M8(0x3ef5e3du,0)=0x1u;
Lbe91bf:;
M8(0x3ef5c26u,0)=0x1u;
Lbe91c6:;
M8(0x3ef5e3eu,0)=0x1u;
Lbe91cd:;
M8(0x3ef5e43u,0)=0x1u;
Lbe91d4:;
M8(0x3ef5e44u,0)=0x1u;
M8(0x3ef5e41u,0)=0x1u;
Lbe91e2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(0x3ef5e42u,0)=(u8)eax;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
Lbe91ec:;
eax=0x1u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_be9200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbe9200:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b667cu,0);
if((fa!=fb)){goto Lbe921a;}
Lbe9211:;
{u8 a=M8(0x3ef5e42u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe927f;}
Lbe921a:;
esp-=4;M32(esp,0)=0x37bf938u;
{u32 t=esi;CP(0xbe9221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef634cu,0)=eax;
esp-=4;M32(esp,0)=0x37bf924u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe9232)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6340u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe923f;}
Lbe923b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9241;}
Lbe923f:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9241:;
esp-=4;M32(esp,0)=0x37bf95cu;
{u32 t=esi;CP(0xbe9248)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef633cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9255;}
Lbe9251:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9257;}
Lbe9255:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9257:;
esp-=4;M32(esp,0)=0x37bf94cu;
{u32 t=esi;CP(0xbe925e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6348u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe926f;}
Lbe9267:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe926f;}
Lbe926b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe9271;
Lbe926f:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe9271:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(0x3ef5e42u,0)=(u8)eax;
if((fa!=fb)){goto Lbe9288;}
Lbe927f:;
{u8 a=M8(0x3ef5e44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe929f;}
Lbe9288:;
CP(0xbe928d)g_esp=esp;eax=f_be66d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ef5e44u,0)=(((i8)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe92a8;}
Lbe929f:;
{u8 a=M8(0x3ef5e43u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe92bf;}
Lbe92a8:;
CP(0xbe92ad)g_esp=esp;eax=f_be6ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ef5e43u,0)=(((i8)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe92c8;}
Lbe92bf:;
{u8 a=M8(0x3ef5e3eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe92df;}
Lbe92c8:;
CP(0xbe92cd)g_esp=esp;eax=f_be6ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ef5e3eu,0)=(((i8)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe92e8;}
Lbe92df:;
{u8 a=M8(0x3ef5c26u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe92ff;}
Lbe92e8:;
CP(0xbe92ed)g_esp=esp;eax=f_be70a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ef5c26u,0)=(((i8)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe930c;}
Lbe92ff:;
{u8 a=M8(0x3ef5e3du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe939d;}
Lbe930c:;
esp-=4;M32(esp,0)=0x37c085cu;
{u32 t=esi;CP(0xbe9313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef6074u,0)=eax;
esp-=4;M32(esp,0)=0x37c08a4u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe9324)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6060u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9331;}
Lbe932d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9333;}
Lbe9331:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9333:;
esp-=4;M32(esp,0)=0x37c088cu;
{u32 t=esi;CP(0xbe933a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef605cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9347;}
Lbe9343:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9349;}
Lbe9347:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9349:;
esp-=4;M32(esp,0)=0x37c0810u;
{u32 t=esi;CP(0xbe9350)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6068u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe935d;}
Lbe9359:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe935f;}
Lbe935d:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe935f:;
esp-=4;M32(esp,0)=0x37c07f8u;
{u32 t=esi;CP(0xbe9366)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6064u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9373;}
Lbe936f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9375;}
Lbe9373:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9375:;
esp-=4;M32(esp,0)=0x37c0844u;
{u32 t=esi;CP(0xbe937c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef6090u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe938d;}
Lbe9385:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe938d;}
Lbe9389:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe938f;
Lbe938d:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe938f:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(0x3ef5e3du,0)=(u8)eax;
if((fa!=fb)){goto Lbe93a6;}
Lbe939d:;
{u8 a=M8(0x3ee5a0au,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe93bd;}
Lbe93a6:;
CP(0xbe93ab)g_esp=esp;eax=f_be78b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(0x3ee5a0au,0)=(((i8)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe93c6;}
Lbe93bd:;
{u8 a=M8(0x3ee5a0bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe942b;}
Lbe93c6:;
esp-=4;M32(esp,0)=0x37c0b70u;
{u32 t=esi;CP(0xbe93cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5f70u,0)=eax;
esp-=4;M32(esp,0)=0x37c0b58u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe93de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5c2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe93eb;}
Lbe93e7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe93ed;}
Lbe93eb:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe93ed:;
esp-=4;M32(esp,0)=0x37c0d48u;
{u32 t=esi;CP(0xbe93f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5f9cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9401;}
Lbe93fd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9403;}
Lbe9401:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9403:;
esp-=4;M32(esp,0)=0x37c0d3cu;
{u32 t=esi;CP(0xbe940a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5f98u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe941b;}
Lbe9413:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe941b;}
Lbe9417:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe941d;
Lbe941b:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe941d:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(0x3ee5a0bu,0)=(u8)eax;
if((fa!=fb)){goto Lbe9434;}
Lbe942b:;
{u8 a=M8(0x3ef5c24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe9483;}
Lbe9434:;
esp-=4;M32(esp,0)=0x37c0d7cu;
{u32 t=esi;CP(0xbe943b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5fa4u,0)=eax;
esp-=4;M32(esp,0)=0x37c0d60u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe944c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5fa0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9459;}
Lbe9455:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe945b;}
Lbe9459:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe945b:;
esp-=4;M32(esp,0)=0x37c0cf8u;
{u32 t=esi;CP(0xbe9462)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5f8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9473;}
Lbe946b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe9473;}
Lbe946f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe9475;
Lbe9473:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe9475:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(0x3ef5c24u,0)=(u8)eax;
if((fa!=fb)){goto Lbe948c;}
Lbe9483:;
{u8 a=M8(0x3ef5c25u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe94aa;}
Lbe948c:;
esp-=4;M32(esp,0)=0x37c0ce0u;
{u32 t=esi;CP(0xbe9493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5f88u,0)=eax;
M8(0x3ef5c25u,0)=(!((i32)fr==0)?1:0);
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe94b3;}
Lbe94aa:;
{u8 a=M8(0x3ef5e40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe952e;}
Lbe94b3:;
esp-=4;M32(esp,0)=0x37c0d20u;
{u32 t=esi;CP(0xbe94ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5f94u,0)=eax;
esp-=4;M32(esp,0)=0x37c0d0cu;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe94cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5f90u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe94d8;}
Lbe94d4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe94da;}
Lbe94d8:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe94da:;
esp-=4;M32(esp,0)=0x37c0c98u;
{u32 t=esi;CP(0xbe94e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5fb0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe94ee;}
Lbe94ea:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe94f0;}
Lbe94ee:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe94f0:;
esp-=4;M32(esp,0)=0x37c0c88u;
{u32 t=esi;CP(0xbe94f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5facu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9504;}
Lbe9500:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbe9506;}
Lbe9504:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbe9506:;
esp-=4;M32(esp,0)=0x37c0cccu;
{u32 t=esi;CP(0xbe950d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5fb8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe951e;}
Lbe9516:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe951e;}
Lbe951a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbe9520;
Lbe951e:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbe9520:;
{u8 a=M8(0x3ef5e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(0x3ef5e40u,0)=(u8)eax;
if((fa!=fb)){goto Lbe9537;}
Lbe952e:;
{u8 a=M8(0x3ef5e45u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe956d;}
Lbe9537:;
esp-=4;M32(esp,0)=0x37c0cb0u;
{u32 t=esi;CP(0xbe953e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ef5fb4u,0)=eax;
esp-=4;M32(esp,0)=0x37c0c78u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=esi;CP(0xbe954f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5fa8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9566;}
Lbe9558:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbe9566;}
Lbe955c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
M8(0x3ef5e45u,0)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbe9566:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(0x3ef5e45u,0)=(u8)eax;
Lbe956d:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_be9570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbe9570:;
esp-=4;M32(esp,0)=esi;
CP(0xbe9576)g_esp=esp;eax=f_be8fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xbe957b)g_esp=esp;eax=f_be9200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xbe9580)g_esp=esp;eax=f_be8070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xbe9585)g_esp=esp;eax=f_be7d80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x28b667cu,0);
esp-=4;M32(esp,0)=0x37c10d4u;
{u32 t=esi;CP(0xbe9592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c10b8u;
M32(0x3ef5ef8u,0)=eax;
{u32 t=esi;CP(0xbe959e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1070u;
M32(0x3ef5ef4u,0)=eax;
{u32 t=esi;CP(0xbe95aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1054u;
M32(0x3ef5f00u,0)=eax;
{u32 t=esi;CP(0xbe95b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c10a0u;
M32(0x3ef5efcu,0)=eax;
{u32 t=esi;CP(0xbe95c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1088u;
M32(0x3ef5ee8u,0)=eax;
{u32 t=esi;CP(0xbe95ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1038u;
M32(0x3ef5ee4u,0)=eax;
{u32 t=esi;CP(0xbe95da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1024u;
M32(0x3ef5ef0u,0)=eax;
{u32 t=esi;CP(0xbe95e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1130u;
M32(0x3ef5eecu,0)=eax;
{u32 t=esi;CP(0xbe95f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1120u;
M32(0x3ef5c1cu,0)=eax;
{u32 t=esi;CP(0xbe95fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c10fcu;
M32(0x3ef5c18u,0)=eax;
{u32 t=esi;CP(0xbe960a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c10ecu;
M32(0x3ef5c14u,0)=eax;
{u32 t=esi;CP(0xbe9616)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1114u;
M32(0x3ef5eb0u,0)=eax;
{u32 t=esi;CP(0xbe9622)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1108u;
M32(0x3ef5eacu,0)=eax;
{u32 t=esi;CP(0xbe962e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1168u;
M32(0x3ef5eb8u,0)=eax;
{u32 t=esi;CP(0xbe963a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1154u;
M32(0x3ef5eb4u,0)=eax;
{u32 t=esi;CP(0xbe9646)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1144u;
M32(0x3ef5eccu,0)=eax;
{u32 t=esi;CP(0xbe9652)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1224u;
M32(0x3ef5ed4u,0)=eax;
{u32 t=esi;CP(0xbe965e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c120cu;
M32(0x3ef5ed0u,0)=eax;
{u32 t=esi;CP(0xbe966a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c124cu;
M32(0x3ef5ec0u,0)=eax;
{u32 t=esi;CP(0xbe9676)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c123cu;
M32(0x3ef5ebcu,0)=eax;
{u32 t=esi;CP(0xbe9682)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c11ccu;
M32(0x3ef5c28u,0)=eax;
{u32 t=esi;CP(0xbe968e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c11b4u;
M32(0x3ef5ec8u,0)=eax;
{u32 t=esi;CP(0xbe969a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c11f4u;
M32(0x3ef5ec4u,0)=eax;
{u32 t=esi;CP(0xbe96a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c11dcu;
M32(0x3ef5ee0u,0)=eax;
{u32 t=esi;CP(0xbe96b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5edcu,0)=eax;
esp-=4;M32(esp,0)=0x37c1174u;
{u32 t=esi;CP(0xbe96be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c119cu;
M32(0x3ef5ed8u,0)=eax;
{u32 t=esi;CP(0xbe96ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c118cu;
M32(0x3ef5c10u,0)=eax;
{u32 t=esi;CP(0xbe96d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c12c4u;
M32(0x3ef5e7cu,0)=eax;
{u32 t=esi;CP(0xbe96e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1270u;
M32(0x3ef5c40u,0)=eax;
{u32 t=esi;CP(0xbe96ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c125cu;
M32(0x3ef5c3cu,0)=eax;
{u32 t=esi;CP(0xbe96fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1288u;
M32(0x3ef5c38u,0)=eax;
{u32 t=esi;CP(0xbe9706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c134cu;
M32(0x3ef5e98u,0)=eax;
{u32 t=esi;CP(0xbe9712)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c137cu;
M32(0x3ef5e94u,0)=eax;
{u32 t=esi;CP(0xbe971e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1360u;
M32(0x3ef5e90u,0)=eax;
{u32 t=esi;CP(0xbe972a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1308u;
M32(0x3ef5e84u,0)=eax;
{u32 t=esi;CP(0xbe9736)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c12f0u;
M32(0x3ef5e80u,0)=eax;
{u32 t=esi;CP(0xbe9742)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1334u;
M32(0x3ef5e8cu,0)=eax;
{u32 t=esi;CP(0xbe974e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1324u;
M32(0x3ef5e88u,0)=eax;
{u32 t=esi;CP(0xbe975a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c12acu;
M32(0x3ef5ea0u,0)=eax;
{u32 t=esi;CP(0xbe9766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1298u;
M32(0x3ef5e9cu,0)=eax;
{u32 t=esi;CP(0xbe9772)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c12d8u;
M32(0x3ef5ea8u,0)=eax;
{u32 t=esi;CP(0xbe977e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0dacu;
M32(0x3ef5ea4u,0)=eax;
{u32 t=esi;CP(0xbe978a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0d94u;
M32(0x3ef5f54u,0)=eax;
{u32 t=esi;CP(0xbe9796)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0dd8u;
M32(0x3ef5f50u,0)=eax;
{u32 t=esi;CP(0xbe97a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0dbcu;
M32(0x3ef5bf8u,0)=eax;
{u32 t=esi;CP(0xbe97ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0e0cu;
M32(0x3ef5f5cu,0)=eax;
{u32 t=esi;CP(0xbe97ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0df4u;
M32(0x3ef5f58u,0)=eax;
{u32 t=esi;CP(0xbe97c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c0e24u;
M32(0x3ef5f60u,0)=eax;
{u32 t=esi;CP(0xbe97d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c13ecu;
M32(0x3ef5f64u,0)=eax;
{u32 t=esi;CP(0xbe97de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c13d4u;
M32(0x3ef5e6cu,0)=eax;
{u32 t=esi;CP(0xbe97ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c141cu;
M32(0x3ef5e68u,0)=eax;
{u32 t=esi;CP(0xbe97f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e5cu,0)=eax;
esp-=4;M32(esp,0)=0x37c1404u;
{u32 t=esi;CP(0xbe9802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c146cu;
M32(0x3ef5e58u,0)=eax;
{u32 t=esi;CP(0xbe980e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1458u;
M32(0x3ef5e64u,0)=eax;
{u32 t=esi;CP(0xbe981a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1494u;
M32(0x3ef5e60u,0)=eax;
{u32 t=esi;CP(0xbe9826)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1480u;
M32(0x3ef5e4cu,0)=eax;
{u32 t=esi;CP(0xbe9832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1448u;
M32(0x3ef5e48u,0)=eax;
{u32 t=esi;CP(0xbe983e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1434u;
M32(0x3ef5e54u,0)=eax;
{u32 t=esi;CP(0xbe984a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c13bcu;
M32(0x3ef5e50u,0)=eax;
{u32 t=esi;CP(0xbe9856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c13a8u;
M32(0x3ef5e74u,0)=eax;
{u32 t=esi;CP(0xbe9862)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37c1390u;
M32(0x3ef5e70u,0)=eax;
{u32 t=esi;CP(0xbe986e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x3ef5e78u,0)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_be98d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbe98d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+4);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x37c241cu;
if((fa==fb)){goto Lbe9910;}
Lbe9901:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5c3cu,0);CP(0xbe990a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
Lbe9910:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbe992d;}
Lbe991d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbe992a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbe992d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_be9950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbe9950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729a75u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(esi,4)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x37c2400u;
M32(esi,8)=eax;
CP(0xbe9992)g_esp=esp;eax=imp_user32_GetDC(ecx,edx);esp=RG(esp);
ecx=M32(g_fs,44);
edx=eax;
M32(esi,12)=edx;
M32(esi,16)=0x0u;
M8(esi,20)=0x0u;
ecx=M32(ecx,0);
M32(ebp-0x10u,0)=ecx;
eax=M32(ecx,180);
M32(ebp,8)=eax;
eax=M32(0x40bf478u,0);
M32(ecx,180)=eax;
eax=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
x0=(V){0,0,0,0};
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x6cu);
M64(ebp-0x4cu,0)=v_lo64(x0);
MV(ebp-0x6cu,0)=x0;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x5cu,0)=x0;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x6cu,0)=0x10028u;
M32(ebp-0x68u,0)=0x25u;
M8(ebp-0x63u,0)=0x20u;
M8(ebp-0x5cu,0)=0x8u;
CP(0xbe99fd)g_esp=esp;eax=imp_gdi32_ChoosePixelFormat(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9b30;}
Lbe9a05:;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xbe9a13)g_esp=esp;eax=imp_gdi32_SetPixelFormat(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9b56;}
Lbe9a1b:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9a31;}
Lbe9a22:;
eax=M32(eax,16);
M32(esi,16)=eax;
M8(esi,20)=0x1u;
goto Lbe9b11;
Lbe9a31:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xbe9a3a)g_esp=esp;eax=imp_opengl32_wglCreateContext(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9b7c;}
Lbe9a45:;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b6670u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0xbe9a52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9ba2;}
Lbe9a5a:;
CP(0xbe9a5f)g_esp=esp;eax=f_be8070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef5cb7u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe9afe;}
Lbe9a6c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edi;CP(0xbe9a72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0xbe9a7b)g_esp=esp;eax=imp_opengl32_wglDeleteContext(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
{u8 a=M8(0x3cfc5a8u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe9a98;}
Lbe9a85:;
M32(ebp-0x44u,0)=0x2094u;
eax=0x2u;
M32(ebp-0x40u,0)=0x1u;
Lbe9a98:;
M32(ebp+eax*4-0x44u,0)=0x2091u;
ecx=(ebp-0x44u);
M32(ebp+eax*4-0x40u,0)=0x3u;
M32(ebp+eax*4-0x3cu,0)=0x2092u;
esp-=4;M32(esp,0)=ecx;
M32(ebp+eax*4-0x38u,0)=0x2u;
M32(ebp+eax*4-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(ebp+eax*4-0x30u,0)=0x0u;
eax=M32(0x3ef5dd8u,0);
{u32 t=eax;CP(0xbe9ad8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9b7c;}
Lbe9ae3:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0xbe9ae9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbe9afe;}
Lbe9aed:;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37c2384u;
goto Lbe9b88;
Lbe9afe:;
CP(0xbe9b03)g_esp=esp;eax=f_be9570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3ef5d5cu,0);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9b11;}
Lbe9b0d:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0xbe9b11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbe9b11:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(eax,180)=ecx;
eax=esi;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lbe9b30:;
eax=0;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x37c23a0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbe9b45)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbe9b56)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbe9b56:;
eax=0;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x37c23dcu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbe9b6b)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbe9b7c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbe9b7c:;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37c23c0u;
Lbe9b88:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbe9b91)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbe9ba2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbe9ba2:;
eax=0;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x37c2384u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbe9bb7)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbe9bc8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbe9bc8);
}
u32 f_be9bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbe9bd0:;
{u8 a=M8(0x3cfc698u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lbe9be9;}
Lbe9bdc:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xbe9be5)g_esp=esp;eax=imp_user32_IsWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9c03;}
Lbe9be9:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xbe9bf5)g_esp=esp;eax=imp_opengl32_wglMakeCurrent(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9c03;}
Lbe9bfc:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef5c40u,0);CP(0xbe9c03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbe9c03:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_be9c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbe9c10:;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
CP(0xbe9c19)g_esp=esp;eax=imp_gdi32_SwapBuffers(ecx,edx);esp=RG(esp);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_be9c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbe9c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(ebp-0x10u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
MV(ebp-0x10u,0)=x0;
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=M32(ebp,8);
edx=M32(ebp-0x4u,0);
edx=edx-M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_be9c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbe9c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x37c2400u;
CP(0xbe9c88)g_esp=esp;eax=imp_opengl32_wglGetCurrentContext(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9c97;}
Lbe9c8d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbe9c97)g_esp=esp;eax=imp_opengl32_wglMakeCurrent(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbe9c97:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9ca6;}
Lbe9c9d:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0xbe9ca6)g_esp=esp;eax=imp_opengl32_wglDeleteContext(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbe9ca6:;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+4);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x37c241cu;
if((fa==fb)){goto Lbe9cca;}
Lbe9cbb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5c3cu,0);CP(0xbe9cc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
Lbe9cca:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbe9ce7;}
Lbe9cd7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbe9ce4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbe9ce7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_be9d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbe9d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2715fc4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x18u;
esi=edx;
edi=ecx;
SG(ebx);CP(0xbe9d28)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbe9d52;}
Lbe9d2f:;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0xbe9d42)g_esp=esp;eax=f_be9950(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbe9d52:;
ecx=(ebp-0x1cu);
CP(0xbe9d5a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xbe9d68)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbe9d68);
}
u32 f_be9d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbe9d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9da2;}
Lbe9d7c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9da2;}
Lbe9d84:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9da2;}
Lbe9d8c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
{u8 a=(u8)eax,b=M8(edx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9da2;}
Lbe9d94:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)eax,b=M8(edx,9);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9da2;}
Lbe9d9c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbe9da2:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_be9db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbe9db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
{u8 a=(u8)eax,b=M8(edx,4);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9dbe:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,5));
{u8 a=(u8)eax,b=M8(edx,5);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9dc6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,6));
{u8 a=(u8)eax,b=M8(edx,6);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9dce:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,7));
{u8 a=(u8)eax,b=M8(edx,7);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9dd6:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9ddc:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
{u8 a=(u8)eax,b=M8(edx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9dea;}
Lbe9de4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbe9dea:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_be9df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbe9df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9e12;}
Lbe9dfc:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9e12;}
Lbe9e04:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9e12;}
Lbe9e0c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbe9e12:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_be9e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbe9e20:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_be9e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbe9e50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc8a4u;
esp-=4;M32(esp,0)=0x37c2434u;
SG(edi);CP(0xbe9e68)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_be9e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lbe9e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
{u32 t=M32(0x3ef60c0u,0);CP(0xbe9eb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=(V){0,0,0,0};
M16(ebp-0x10u,0)=0x3u;
MV(esi,48)=x0;
M32(ebp-0xcu,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(0);
MV(esi,64)=x0;
M16(ebp-0x8u,0)=0x0u;
edx=0x10u;
eax=M32(ebp-0x8u,0);
MV(esi,80)=x0;
M8(ebp-0x8u,0)=0x0u;
MV(esi,96)=x0;
M16(ebp-0x3u,0)=0x7u;
x0=v_q(M64(ebp-0x10u,0));
M64(esi,112)=v_lo64(x0);
M32(esi,120)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=0x7070707u;
M32(ebp-0x10u,0)=0xfu;
x0=v_q(M64(ebp-0x10u,0));
M64(esi,124)=v_lo64(x0);
M32(esi,132)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3u,0));
M16(esi,136)=(u16)eax;
eax=(esi+144);
M8(esi,138)=(u8)ecx;
Lbe9f31:;
ecx=M32(eax,0);
eax=(eax+24);
M32(eax-0x14u,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbe9f31;}
Lbe9f3e:;
esp-=4;M32(esp,0)=0x8642u;
M32(esi,528)=edx;
CP(0xbe9f4f)g_esp=esp;eax=imp_opengl32_glEnable(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_be9f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbe9f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,16)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_be9f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbe9f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x6cu;
{u8 a=M8(0x3cfc8c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa==fb)){goto Lbea0c9;}
Lbe9f8b:;
edi=M32(esi,8);
eax=M32(esi,536);
eax=M32(eax-0x4u,0);
M32(esp,16)=eax;
eax=M32(edi,488);
ecx=M32(eax,12);
ecx=ecx-M32(eax,8);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,496);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,12)=eax;
{u32 a=ecx,b=M32(edi,500);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbe9fd5;}
Lbe9fca:;
M32(ecx,0)=eax;
{u32 t=(edi+496),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbe9fe6;
Lbe9fd5:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+492);
CP(0xbe9fe6)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbe9fe6:;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbe9ff4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3ef72b4u,0);
esp=esp+0xcu;
eax=M32(esp,16);
M32(esp,104)=0x0u;
M32(esp,108)=0x0u;
M32(esp,112)=0x0u;
M32(esp,32)=0x1u;
M32(esp,36)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea04b;}
Lbea029:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xbea030)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea04b;}
Lbea034:;
ecx=M32(0x3ef72b4u,0);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xbea043)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(esp,16));
goto Lbea050;
Lbea04b:;
CP(0xbea050)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbea050:;
ecx=M32(edi,488);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
M64(esp,44)=v_lo64(x0);
CP(0xbea069)g_esp=esp;eax=f_bd49f0(ecx,0);esp+=8;
eax=M32(edi,488);
edx=M32(eax,24);
ecx=(eax+20);
eax=eax+0x2cu;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea087;}
Lbea07d:;
eax=M32(eax,0);
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbea08e;
Lbea087:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xbea08e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbea08e:;
eax=M32(edi,488);
{u32 t=(eax+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,496);
edx=M32(edi,488);
ecx=M32(eax-0x4u,0);
eax=M32(edx,20);
edi=M32(edx,32);
ecx=M32(eax+ecx*4,0);
eax=M32(edx,36);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbea0c9;}
Lbea0bb:;
{u32 t=M32(edi+ecx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x88bfu;
{u32 t=M32(0x3ef5c00u,0);CP(0xbea0c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbea0c9:;
ebx=M32(esi,8);
edi=M32(ebp,8);
{u32 a=edi,b=M32(ebx,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea188;}
Lbea0db:;
ecx=(ebx+156);
Lbea0e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea102;}
Lbea0e5:;
eax=(ebx+156);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea102;}
Lbea0ef:;
ecx=M32(ecx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xbea0f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,344);
CP(0xbea102)g_esp=esp;eax=f_be9e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lbea102:;
eax=M32(ebp,16);
M32(esi,20)=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&M32(edi,56);
M32(esi,24)=eax;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea13a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,20);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbea14d)g_esp=esp;eax=imp_opengl32_glViewport(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,20);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbea160)g_esp=esp;eax=imp_opengl32_glScissor(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,8);
{u8 a=M8(eax,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea20a;}
Lbea170:;
edx=M32(esi,20);
{u32 a=M32(edx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea1b5;}
Lbea179:;
M32(esp,16)=0x402u;
ecx=0x1u;
goto Lbea1fe;
Lbea188:;
ecx=M32(ebx,176);
eax=M32(ebx,180);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea102;}
Lbea19c:;

Lbea1a0:;
{u32 a=M32(ecx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea0e1;}
Lbea1a9:;
ecx=ecx+0x14u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea1a0;}
Lbea1b0:;
goto Lbea102;
Lbea1b5:;
ecx=M32(edx,56);
ebx=0x8ce0u;
eax=M32(esp,16);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){eax=ebx;}
M32(esp,16)=eax;
{u8 a=M8(edx,56),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea1dc;}
Lbea1d1:;
eax=(ecx+0x8ce0u);
M32(esp+ecx*4,16)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbea1dc:;
{u8 a=M8(edx,56),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea1ed;}
Lbea1e2:;
eax=(ecx+0x8ce0u);
M32(esp+ecx*4,16)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbea1ed:;
{u8 a=M8(edx,56),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea1fe;}
Lbea1f3:;
eax=(ecx+0x8ce0u);
M32(esp+ecx*4,16)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbea1fe:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef6230u,0);CP(0xbea20a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbea20a:;
ebx=M32(ebp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea220;}
Lbea211:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea220;}
Lbea217:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xbea220)g_esp=esp;eax=f_beb010(ecx,edx);esp+=12;
Lbea220:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea237;}
Lbea227:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea237;}
Lbea22c:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esi,36)=eax;
M32(esi,40)=ecx;
Lbea237:;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea249;}
Lbea243:;
eax=M32(ebx,0);
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx&eax;
Lbea249:;
eax=M32(esi,20);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8d40u;
CP(0xbea25a)g_esp=esp;eax=f_beb1b0(0,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_bea270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbea270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0x8d40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
eax=M32(edi,64);
M32(esp,16)=eax;
eax=M32(ebx,36);
M32(ebx,20)=0x0u;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea334;}
Lbea2a3:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,40);
esp-=4;M32(esp,0)=0x8ca8u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea2b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8ca9u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea2c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,12);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea2fb;}
Lbea2ca:;
esp-=4;M32(esp,0)=0x8ce0u;
CP(0xbea2d5)g_esp=esp;eax=imp_opengl32_glReadBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,48);
ecx=M32(esi,44);
esp-=4;M32(esp,0)=0x2601u;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef5f1cu,0);CP(0xbea2f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,12);
Lbea2fb:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea321;}
Lbea2ff:;
eax=M32(esi,48);
ecx=M32(esi,44);
esp-=4;M32(esp,0)=0x2600u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef5f1cu,0);CP(0xbea321)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbea321:;
M32(ebx,36)=0x0u;
ecx=0x8ca8u;
M32(ebx,40)=0x0u;
Lbea334:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0xbea341)g_esp=esp;eax=f_beb1b0(0,0);esp+=16;edx=RG(edx);
esi=M32(ebx,8);
{u32 a=edi,b=M32(esi,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea3c5;}
Lbea34c:;
ecx=(esi+156);
Lbea352:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea376;}
Lbea356:;
eax=(esi+156);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea376;}
Lbea360:;
ecx=M32(esi,160);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xbea36b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,344);
CP(0xbea376)g_esp=esp;eax=f_be9e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lbea376:;
{u8 a=M8(0x3cfc8c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea429;}
Lbea383:;
edi=M32(ebx,8);
ecx=M32(0x3ef72b4u,0);
eax=M32(edi,496);
esi=M32(eax-0x4u,0)*0x58u;
eax=M32(edi,488);
esi=esi+M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbea3e7;}
Lbea3a3:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xbea3aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea3e7;}
Lbea3ae:;
ecx=M32(0x3ef72b4u,0);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xbea3bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(esp,16));
goto Lbea3f2;
Lbea3c5:;
ecx=M32(esi,176);
eax=M32(esi,180);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea376;}
Lbea3d5:;
{u32 a=M32(ecx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea352;}
Lbea3de:;
ecx=ecx+0x14u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea3d5;}
Lbea3e5:;
goto Lbea376;
Lbea3e7:;
CP(0xbea3ec)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esp,16)=v_lo64(x0);
Lbea3f2:;
eax=M32(edi,496);
M64(esi,16)=v_lo64(x0);
esi=M32(edi,488);
edx=M32(eax-0x4u,0);
eax=M32(esi,36);
ecx=M32(esi,20);
eax=eax-M32(esi,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ecx+edx*4,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbea422;}
Lbea417:;
esp-=4;M32(esp,0)=0x88bfu;
{u32 t=M32(0x3ef5c0cu,0);CP(0xbea422)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbea422:;
{u32 t=(edi+496),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
Lbea429:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bea430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbea430:;
g_esp=esp;eax=imp_opengl32_glViewport(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
}
u32 f_bea440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbea440:;
g_esp=esp;eax=imp_opengl32_glScissor(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
}
u32 f_bea450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbea450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,48)=0x0u;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea46e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x84c0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbea479)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,12);
esi=M32(0x28b6688u,0);
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,84);
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto Lbea493;}
Lbea48c:;
esp-=4;M32(esp,0)=0xde1u;
goto Lbea498;
Lbea493:;
esp-=4;M32(esp,0)=0x8513u;
Lbea498:;
{u32 t=esi;CP(0xbea49a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x8ce0u;
CP(0xbea4a5)g_esp=esp;eax=imp_opengl32_glReadBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=M32(edi,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea4b5;}
Lbea4ab:;
eax=M32(ebp,20);
eax=eax+0x8515u;
goto Lbea4ba;
Lbea4b5:;
eax=0xde1u;
Lbea4ba:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbea4d2)g_esp=esp;eax=imp_opengl32_glCopyTexSubImage2D(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xde1u;
{u32 t=esi;CP(0xbea4db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_bea4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lbea4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8ca8u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,12);
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8ca9u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbea516)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea549;}
Lbea51c:;
esp-=4;M32(esp,0)=0x8ce0u;
CP(0xbea527)g_esp=esp;eax=imp_opengl32_glReadBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(esi,48);
ecx=M32(esi,44);
esp-=4;M32(esp,0)=0x2601u;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef5f1cu,0);CP(0xbea549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbea549:;
{u8 a=M8(ebp,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbea571;}
Lbea54f:;
eax=M32(esi,48);
ecx=M32(esi,44);
esp-=4;M32(esp,0)=0x2600u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef5f1cu,0);CP(0xbea571)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbea571:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_bea580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbea580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ecx,48)=0x0u;
edi=M32(esi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbea5a3;}
Lbea596:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbea5a3;}
Lbea59c:;
edi=0x9100u;
goto Lbea5aa;
Lbea5a3:;
edi=M32(edi*4+0x37c2c08u,0);
Lbea5aa:;
esp-=4;M32(esp,0)=0x84c0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbea5b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
esi=M32(0x28b6688u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xbea5c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef5f40u,0);CP(0xbea5c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0xbea5cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bea5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbea5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea606;}
Lbea5ee:;
M32(esi,44)=eax;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef60c0u,0);CP(0xbea5fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,44);
eax=M32(eax,68);
M32(esi,528)=eax;
Lbea606:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bea610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbea610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea63c;}
Lbea61c:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef5e94u,0);CP(0xbea632)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
M32(edi,28)=eax;
esi=M32(esp,0);esp+=4;
Lbea63c:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_bea650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbea650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea7a0;}
Lbea665:;
esi=M32(edi,8);
ebx=M32(ebp,16);
ebx=ebx+0xffu;
ebx=ebx&0xffffff00u;
eax=M32(esi,152);
M32(ebp-0xcu,0)=ebx;
edx=(eax*8);
edx=edx-eax;
ecx=M32(esi+edx*4,112);
esi=(esi+edx*4);
M32(ebp-0x8u,0)=ecx;
eax=(ecx+ebx);
{u32 a=eax,b=M32(esi,116);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbea6aa;}
Lbea69b:;
{u32 t=(esi+108);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=0;
M32(esi,112)=0x0u;
M32(ebp-0x8u,0)=ecx;
Lbea6aa:;
eax=M32(esi,100);
eax=eax-M32(esi,96);
edx=M32(esi,108);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbea740;}
Lbea6be:;
{u32 a=M32(esi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea6cb;}
Lbea6c4:;
M32(esi,116)=0x100000u;
Lbea6cb:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5becu,0);CP(0xbea6de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef5be8u,0);CP(0xbea6ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x88e8u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,116);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef5bf0u,0);CP(0xbea701)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef5be8u,0);CP(0xbea70e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,100);
{u32 a=ecx,b=M32(esi,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea721;}
Lbea716:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 t=(esi+100),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbea72e;
Lbea721:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+96);
CP(0xbea72e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbea72e:;
edx=M32(esi,100);
edx=edx-M32(esi,96);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=0;
M32(esi,108)=edx;
M32(ebp-0x8u,0)=ecx;
Lbea740:;
{u32 t=(esi+120);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+ebx);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(esi,112)=eax;
eax=M32(esi,96);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef5e90u,0);CP(0xbea760)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3ef5eecu,0);
esp-=4;M32(esp,0)=0x26u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=eax;CP(0xbea774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbea780)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x8a11u;
{u32 t=M32(0x3ef61dcu,0);CP(0xbea78e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
{u32 n=ebx&31,a=eax;eax=a|(1u<<n);}
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbea7a0:;
ebx=M32(ebp,8);
ecx=M32(ebp,16);
eax=(ebx+6);
eax=(eax+eax*2);
esi=(edi+eax*8);
eax=M32(esi,8);
eax=eax-M32(esi,0);
M32(ebp,8)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbea7c6;}
Lbea7bb:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xbea7c3)g_esp=esp;eax=f_9e0380(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
Lbea7c6:;
esi=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xbea7d2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
eax=M32(ebp,16);
eax=eax+esi;
M32(ecx,4)=eax;
eax=(ebx+ebx*2);
{u32 t=(edi+eax*8+160);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+eax*8+164),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(edi,528);
{u32 n=ebx&31,a=eax;eax=a|(1u<<n);}
M32(edi,528)=eax;
eax=M32(edi,28);
{u32 n=ebx&31,a=eax;eax=a|(1u<<n);}
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_bea820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbea820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp=esp-0x1cu;
{u8 a=M8(eax,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
if((fa!=fb)){goto Lbea850;}
Lbea832:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea850;}
Lbea838:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ebp-0x1bu,0)=(u8)eax;
eax=M32(ebx,16);
M8(ebp-0x1cu,0)=0x2u;
M32(ebp-0x18u,0)=eax;
M16(ebp-0x14u,0)=0x0u;
goto Lbea85f;
Lbea850:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
Lbea85f:;
ecx=M32(ebp,8);
eax=(ebp-0x1cu);
x0=v_q(M64(eax,0));
esi=M32(ebp,12);
edx=M32(eax,8);
M32(ebp-0x4u,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=edx;
{u32 a=M32(ebx+ecx*4,48),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea8ae;}
Lbea880:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
{u8 a=M8(esi,96),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea8ae;}
Lbea888:;
eax=M32(ebp-0x10u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(esi,97),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea8ae;}
Lbea893:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(esi,100),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea8ae;}
Lbea89b:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u8 a=M8(esi,104),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea8ae;}
Lbea8a2:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(esi,105),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea9fa;}
Lbea8ae:;
esp-=4;M32(esp,0)=edi;
eax=(ecx+0x84c0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6344u,0);CP(0xbea8bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbea8d0;}
Lbea8c3:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbea8d0;}
Lbea8c9:;
edi=0x9100u;
goto Lbea8d7;
Lbea8d0:;
edi=M32(edi*4+0x37c2c08u,0);
Lbea8d7:;
eax=M32(ebp,8);
M32(ebp,16)=edi;
{u32 a=M32(ebx+eax*4,48),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea8f1;}
Lbea8e3:;
M32(ebx+eax*4,48)=esi;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbea8f1)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbea8f1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x7u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xfu,0));
{u8 a=M8(esi,96),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea91d;}
Lbea8ff:;
{u8 a=M8(esi,97),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea91d;}
Lbea904:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(esi,100),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea91d;}
Lbea90c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x8u,0));
{u8 a=M8(esi,104),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea91d;}
Lbea914:;
{u8 a=M8(esi,105),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea9f6;}
Lbea91d:;
eax=M32(ebp-0x4u,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esi,96)=v_lo64(x0);
M32(esi,104)=eax;
{u32 a=edi,b=0x9100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea9f6;}
Lbea93b:;
eax=M32(esi,64);
M32(ebp,12)=eax;
eax=M32(esi,4);
M32(ebp-0x4u,0)=eax;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbea967;}
Lbea94c:;
eax=(u8)edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x298bad4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1004u;
esp-=4;M32(esp,0)=edi;
CP(0xbea964)g_esp=esp;eax=imp_opengl32_glTexParameterfv(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xfu,0));
Lbea967:;
esi=(u8)ecx;
{u32 t=M32(esi*4+0x298bac8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2802u;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b660cu,0);
{u32 t=edi;CP(0xbea97f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi*4+0x298bac8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2803u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0xbea990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M8(ebp-0x10u,0);
eax=0x1u;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
{u32 t=M32(eax+esi*8+0x298bab0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2801u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0xbea9b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi*4+0x298b8f4u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x2800u;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0xbea9c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u8 a=M8(eax,314),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbea9f6;}
Lbea9d0:;
{u8 a=M8(ebp-0x10u,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
esp-=4;M32(esp,0)=ecx;
if((fa==fb)){eax=M32(ebp-0xcu,0);}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x84feu;
esp-=4;M32(esp,0)=esi;
CP(0xbea9f6)g_esp=esp;eax=imp_opengl32_glTexParameterf(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbea9f6:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
Lbea9fa:;
eax=M32(ebx,32);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
esi=M32(esp,0);esp+=4;
M32(ebx,32)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_beaa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeaa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b6680u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,112));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeaa4f;}
Lbeaa2b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,113));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeaa4f;}
Lbeaa33:;
eax=M32(esi,116);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeaa4f;}
Lbeaa3b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,120));
{u8 a=(u8)eax,b=M8(edi,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeaa4f;}
Lbeaa43:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,121));
{u8 a=(u8)eax,b=M8(edi,9);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeaad3;}
Lbeaa4f:;
x0=v_q(M64(edi,0));
M64(esi,112)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,120)=eax;
eax=M8(edi,1);
{u32 t=M32(eax*4+0x298b7e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x408u;
CP(0xbeaa74)g_esp=esp;eax=imp_opengl32_glPolygonMode(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xb44u;
if((fa!=fb)){goto Lbeaa86;}
Lbeaa7e:;
CP(0xbeaa84)g_esp=esp;eax=imp_opengl32_glDisable(ecx,edx);esp=RG(esp);edx=RG(edx);
goto Lbeaa98;
Lbeaa86:;
{u32 t=ebx;CP(0xbeaa88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M8(edi,0);
{u32 t=M32(eax*4+0x298b7e8u,0);esp-=4;M32(esp,0)=t;}
CP(0xbeaa98)g_esp=esp;eax=imp_opengl32_glCullFace(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbeaa98:;
edi=M32(edi,4);
esp-=4;M32(esp,0)=0x8037u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeaaae;}
Lbeaaa4:;
edi=M32(0x28b6650u,0);
{u32 t=edi;CP(0xbeaaac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbeaad9;
Lbeaaae:;
{u32 t=ebx;CP(0xbeaab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(edi);
esp=esp-0x8u;
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f930u,0)));
M32(esp,0)=x0[0];
CP(0xbeaad3)g_esp=esp;eax=imp_opengl32_glPolygonOffset(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbeaad3:;
edi=M32(0x28b6650u,0);
Lbeaad9:;
ecx=M32(ebp,12);
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeaaef;}
Lbeaae2:;
eax=M32(esi,20);
{u32 a=M32(eax,52),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbeaaef;}
Lbeaaeb:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto Lbeaaf1;
Lbeaaef:;
edx=(edx&0xffffff00u)|(u8)(0);
Lbeaaf1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ecx,6))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,7))<<8);
M8(ebp,11)=(u8)eax;
M8(ebp-0x10u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,5));
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
M8(ebp-0x3u,0)=(u8)edx;
M8(ebp-0x1u,0)=(u8)eax;
M8(ebp-0xfu,0)=(u8)eax;
M8(ebp-0x2u,0)=(u8)(edx>>8);
M8(ebp-0xeu,0)=(u8)(edx>>8);
M8(ebp,15)=(u8)(eax>>8);
M8(ebp-0xdu,0)=(u8)(eax>>8);
M8(ebp-0xcu,0)=(u8)edx;
{u8 a=M8(esi,128),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeab5a;}
Lbeab2e:;
{u8 a=M8(esi,129),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeab5a;}
Lbeab36:;
{u8 a=M8(esi,130),b=(u8)(edx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeab5a;}
Lbeab3e:;
{u8 a=M8(esi,131),b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeab5a;}
Lbeab46:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(esi,124),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeab5a;}
Lbeab4e:;
{u8 a=M8(esi,132),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeac40;}
Lbeab5a:;
x0=v_q(M64(ebp-0x14u,0));
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
M64(esi,124)=v_lo64(x0);
M32(esi,132)=eax;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=edx;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(u8)edx;
esp-=4;M32(esp,0)=eax;
CP(0xbeab9d)g_esp=esp;eax=imp_opengl32_glColorMask(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabbe;}
Lbeaba3:;
{u8 a=M8(ebp-0x1u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabbe;}
Lbeaba9:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabbe;}
Lbeabaf:;
{u8 a=M8(ebp,15),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabbe;}
Lbeabb5:;
esp-=4;M32(esp,0)=0xbe2u;
{u32 t=edi;CP(0xbeabbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbeac23;
Lbeabbe:;
esp-=4;M32(esp,0)=0xbe2u;
{u32 t=ebx;CP(0xbeabc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp,11));
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabf3;}
Lbeabcf:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)eax,b=M8(ebp,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeabf3;}
Lbeabd7:;
eax=(u8)eax;
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
eax=(u8)edx;
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
CP(0xbeabf1)g_esp=esp;eax=imp_opengl32_glBlendFunc(ecx,edx);esp=RG(esp);edx=RG(edx);
goto Lbeac23;
Lbeabf3:;
eax=M8(ebp,15);
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
eax=(u8)ecx;
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
eax=M8(ebp-0x1u,0);
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
eax=(u8)edx;
{u32 t=M32(eax*4+0x298b7f4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6304u,0);CP(0xbeac23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeac23:;
eax=M32(esi,8);
{u8 a=M8(eax,230),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeac40;}
Lbeac2f:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x809eu;
if((fa!=fb)){goto Lbeac3e;}
Lbeac3a:;
{u32 t=edi;CP(0xbeac3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbeac40;
Lbeac3e:;
{u32 t=ebx;CP(0xbeac40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeac40:;
edi=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(esi,136));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeac67;}
Lbeac4d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,137));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeac67;}
Lbeac58:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,138));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbead52;}
Lbeac67:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
M16(esi,136)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2));
M8(esi,138)=(u8)eax;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeac94;}
Lbeac7f:;
{u8 a=M8(edi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeac94;}
Lbeac85:;
esi=M32(0x28b6650u,0);
esp-=4;M32(esp,0)=0xb71u;
{u32 t=esi;CP(0xbeac92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbeacbc;
Lbeac94:;
esp-=4;M32(esp,0)=0xb71u;
{u32 t=ebx;CP(0xbeac9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M8(edi,0);
{u32 t=M32(eax*4+0x298b810u,0);esp-=4;M32(esp,0)=t;}
CP(0xbeacab)g_esp=esp;eax=imp_opengl32_glDepthFunc(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M8(edi,1);
esp-=4;M32(esp,0)=eax;
CP(0xbeacb6)g_esp=esp;eax=imp_opengl32_glDepthMask(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(0x28b6650u,0);
Lbeacbc:;
eax=M8(edi,2);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbead52;}
Lbeacc9:;
switch(eax){case 0:goto Lbeacd0;case 1:goto Lbeace0;case 2:goto Lbeacfd;case 3:goto Lbead1a;case 4:goto Lbead27;default:BADJMP(0xbeacc9,eax);}
Lbeacd0:;
esp-=4;M32(esp,0)=0xb90u;
{u32 t=esi;CP(0xbeacd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbeace0:;
esp-=4;M32(esp,0)=0xb90u;
{u32 t=ebx;CP(0xbeace7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x205u;
CP(0xbeacf6)g_esp=esp;eax=imp_opengl32_glStencilFunc(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x1e00u;
goto Lbead42;
Lbeacfd:;
esp-=4;M32(esp,0)=0xb90u;
{u32 t=ebx;CP(0xbead04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
Lbead08:;
esp-=4;M32(esp,0)=0x202u;
CP(0xbead13)g_esp=esp;eax=imp_opengl32_glStencilFunc(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x1e00u;
goto Lbead42;
Lbead1a:;
esp-=4;M32(esp,0)=0xb90u;
{u32 t=ebx;CP(0xbead21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
goto Lbead08;
Lbead27:;
esp-=4;M32(esp,0)=0xb90u;
{u32 t=ebx;CP(0xbead2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x207u;
CP(0xbead3d)g_esp=esp;eax=imp_opengl32_glStencilFunc(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x1e01u;
Lbead42:;
esp-=4;M32(esp,0)=0x1e00u;
esp-=4;M32(esp,0)=0x1e00u;
CP(0xbead52)g_esp=esp;eax=imp_opengl32_glStencilOp(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbead52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_bead70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbead70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=esi;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeae85;}
Lbead8c:;
ecx=M32(esi,528);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeae85;}
Lbead9a:;
eax=M32(esi,44);
edi=0x1u;
edx=M32(eax,68);
eax=0xffffff6cu;
edx=edx&ecx;
eax=eax-esi;
M32(esp,40)=eax;
ecx=(esi+148);
eax=0x10u;
M32(esp,24)=edx;
M32(esp,36)=ecx;
M32(esp,16)=eax;

Lbeadd0:;
{u32 a=edx,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeae65;}
Lbeadd8:;
eax=M32(ecx,16);
ebx=M32(ecx,0);
edx=M32(ecx,12);
M32(esp,32)=eax;
eax=M32(ecx-0x4u,0);
ebx=ebx-eax;
M32(esp,28)=eax;
eax=M32(esi,44);
M32(esp,44)=edx;
esi=M32(eax,80);
esi=esi+M32(esp,40);
eax=M32(esp,32);
esi=esi+ecx;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeae59;}
Lbeae06:;
if((fa>fb)){goto Lbeae0c;}
Lbeae08:;
{u32 a=edx,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbeae59;}
Lbeae0c:;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbeae2b;}
Lbeae13:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,16);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3ef61a8u,0);CP(0xbeae2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeae2b:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbeae48;}
Lbeae32:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=M32(esi,20),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(esi,20);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef61a8u,0);CP(0xbeae48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbeae48:;
eax=M32(esp,44);
ecx=M32(esp,36);
M32(esi,0)=eax;
eax=M32(esp,32);
M32(esi,4)=eax;
Lbeae59:;
esi=M32(esp,20);
eax=M32(esp,16);
edx=M32(esp,24);
Lbeae65:;
ecx=ecx+0x18u;
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=ecx;
M32(esp,16)=eax;
if((fa!=fb)){goto Lbeadd0;}
Lbeae7b:;
M32(esi,528)=0x0u;
Lbeae85:;
ebx=M32(ebp,28);
edi=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbeae9e)g_esp=esp;eax=f_bedc50(ecx,0);esp+=24;edx=RG(edx);
{u8 a=M8(0x3cfc8c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeaf0d;}
Lbeaea7:;
ecx=M32(esi,8);
edx=0x1u;
eax=M32(ecx,496);
esi=M32(eax-0x4u,0)*0x58u;
eax=M32(ecx,488);
esi=esi+M32(eax,8);
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=ebx;}
edx=edx*M32(ebp,24);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbeaf08;}
Lbeaed3:;
switch(edi){case 0:goto Lbeaeda;case 1:goto Lbeaee1;case 2:goto Lbeaf0a;case 3:goto Lbeaeef;default:BADJMP(0xbeaed3,edi);}
Lbeaeda:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
Lbeaee1:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 t=(esi+80),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
Lbeaeef:;
ecx=0;
eax=(edx-0x2u);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
edx=eax;
{u32 t=(esi+80),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
Lbeaf08:;
edx=0;
Lbeaf0a:;
{u32 t=(esi+80),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
Lbeaf0d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_beaf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeaf30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(0x3cfc5e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
if((fa==fb)){goto Lbeaf85;}
Lbeaf43:;
eax=M32(esi,8);
{u8 a=M8(eax,316),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeaf72;}
Lbeaf4f:;
edx=M32(ebp,8);
ecx=edx;
esp-=4;M32(esp,0)=ebx;
ebx=(ecx+1);
Lbeaf58:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbeaf58;}
Lbeaf5f:;
esp-=4;M32(esp,0)=edx;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x824au;
{u32 t=M32(0x3ef5e50u,0);CP(0xbeaf6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
goto Lbeaf85;
Lbeaf72:;
{u8 a=M8(eax,317),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeaf85;}
Lbeaf7b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef5e78u,0);CP(0xbeaf85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeaf85:;
{u8 a=M8(0x3cfc8c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeafb8;}
Lbeaf8e:;
eax=M32(esi,536);
ecx=(esi+532);
{u32 a=eax,b=M32(esi,540);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeafae;}
Lbeafa2:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Lbeafae:;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xbeafb8)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbeafb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_beafc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbeafc0:;
{u8 a=M8(0x3cfc5e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lbeafef;}
Lbeafcc:;
eax=M32(esi,8);
{u8 a=M8(eax,316),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeafe0;}
Lbeafd8:;
{u32 t=M32(0x3ef5e54u,0);CP(0xbeafde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbeafef;
Lbeafe0:;
{u8 a=M8(eax,317),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeafef;}
Lbeafe9:;
{u32 t=M32(0x3ef5e70u,0);CP(0xbeafef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeafef:;
{u8 a=M8(0x3cfc8c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeafff;}
Lbeaff8:;
{u32 t=(esi+536),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
Lbeafff:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beb010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeb010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb056;}
Lbeb023:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0xbeb031)g_esp=esp;eax=imp_opengl32_glColorMask(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x10u,0)=0x7070707u;
M32(ebp-0x14u,0)=0xfu;
x0=v_q(M64(ebp-0x14u,0));
M8(ebp-0xcu,0)=0x0u;
eax=M32(ebp-0xcu,0);
M64(esi,124)=v_lo64(x0);
M32(esi,132)=eax;
Lbeb056:;
eax=ebx;
{u32 b=0x10u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x4u,0)=eax;
if(((i32)fr==0)){goto Lbeb081;}
Lbeb060:;
esp-=4;M32(esp,0)=0x1u;
CP(0xbeb068)g_esp=esp;eax=imp_opengl32_glDepthMask(ecx,edx);esp=RG(esp);edx=RG(edx);
M16(ebp,9)=0x7u;
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp,9));
M16(esi,136)=(u16)eax;
M8(esi,138)=(u8)ecx;
Lbeb081:;
eax=ebx;
{u32 b=0x20u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x8u,0)=eax;
if(((i32)fr==0)){goto Lbeb093;}
Lbeb08b:;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0xbeb093)g_esp=esp;eax=imp_opengl32_glStencilMask(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbeb093:;
eax=M32(esi,8);
{u8 a=M8(eax,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb13e;}
Lbeb0a3:;
eax=M32(ebp,12);
edi=0;
eax=eax+0x4u;
esi=0x1u;
M32(ebp,8)=eax;
Lbeb0b3:;
{u32 a=ebx,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb0c7;}
Lbeb0b7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1800u;
{u32 t=M32(0x3ef6088u,0);CP(0xbeb0c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
Lbeb0c7:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+0x10u;
M32(ebp,8)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbeb0b3;}
Lbeb0d5:;
ebx=ebx&0x30u;
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb104;}
Lbeb0dd:;
eax=M32(ebp,12);
{u32 t=M32(eax,72);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(eax,68));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x84f9u;
{u32 t=M32(0x3ef607cu,0);CP(0xbeb0fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lbeb104:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa==fb)){goto Lbeb11e;}
Lbeb10d:;
eax=(ebx+68);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1801u;
{u32 t=M32(0x3ef6088u,0);CP(0xbeb11e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeb11e:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb1a0;}
Lbeb124:;
eax=(ebx+72);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1802u;
{u32 t=M32(0x3ef6084u,0);CP(0xbeb135)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lbeb13e:;
edi=M32(ebp,12);
esi=0;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb15e;}
Lbeb148:;
x0=MV(edi,4);
esp=esp-0x10u;
MV(esp,0)=x0;
CP(0xbeb159)g_esp=esp;eax=imp_opengl32_glClearColor(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=0x4000u;
Lbeb15e:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb180;}
Lbeb164:;
x0=v_d(M32(edi,68));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0xbeb17a)g_esp=esp;eax=imp_opengl32_glClearDepth(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=esi|0x100u;
Lbeb180:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb195;}
Lbeb186:;
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
CP(0xbeb18f)g_esp=esp;eax=imp_opengl32_glClearStencil(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=esi|0x400u;
Lbeb195:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb1a0;}
Lbeb199:;
esp-=4;M32(esp,0)=esi;
CP(0xbeb1a0)g_esp=esp;eax=imp_opengl32_glClear(ecx,edx);esp=RG(esp);
Lbeb1a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_beb1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbeb1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x80u;
{u8 a=M8(0x3cfc8a4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb264;}
Lbeb1c6:;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ef5f00u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb263;}
Lbeb1d5:;
edx=M32(ebp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=0x1800u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb1fb;}
Lbeb1e9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x8ce0u;
ecx=0x1u;
if(((i32)fr==0)){eax=ebx;}
M32(ebp-0x80u,0)=eax;
Lbeb1fb:;
{u8 a=(u8)edx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb20f;}
Lbeb200:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x8ce1u;
if(((i32)fr==0)){eax=ebx;}
M32(ebp+ecx*4-0x80u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbeb20f:;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb223;}
Lbeb214:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x8ce2u;
if(((i32)fr==0)){eax=ebx;}
M32(ebp+ecx*4-0x80u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbeb223:;
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb237;}
Lbeb228:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x8ce3u;
if(((i32)fr==0)){eax=ebx;}
M32(ebp+ecx*4-0x80u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbeb237:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb247;}
Lbeb23e:;
M32(ebp+ecx*4-0x80u,0)=0x8d00u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbeb247:;
{u8 a=(u8)edx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbeb255;}
Lbeb24c:;
M32(ebp+ecx*4-0x80u,0)=0x8d20u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbeb255:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb263;}
Lbeb259:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0xbeb263)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeb263:;
edi=M32(esp,0);esp+=4;
Lbeb264:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_beb270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeb270:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,84);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb2b7;}
Lbeb27a:;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,44);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb28d;}
Lbeb283:;
eax=M32(edx,8);
eax=eax+0x8515u;
goto Lbeb2a3;
Lbeb28d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeb29c;}
Lbeb291:;
{u32 a=M32(eax,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x9100u;
if((fa>fb)){goto Lbeb2a3;}
Lbeb29c:;
eax=M32(esi*4+0x37c2c08u,0);
Lbeb2a3:;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5f14u,0);CP(0xbeb2b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbeb2b7:;
eax=M32(eax,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb2d0;}
Lbeb2be:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8d41u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5f0cu,0);CP(0xbeb2d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeb2d0:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_beb2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeb2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0xbeb2f2)g_esp=esp;eax=f_bf45a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
M32(esi,44)=eax;
eax=M32(ebp,16);
M32(esi,48)=eax;
eax=M32(ebp,32);
M32(esi,64)=eax;
eax=esi;
M32(esi,52)=0x1u;
M32(esi,56)=0x1u;
M32(esi,60)=0x3u;
M32(esi,0)=0x37c2550u;
M8(esi,68)=0x1u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x1u;
M32(esi,100)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_beb370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeb370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x37c2550u;
if((fa!=fb)){goto Lbeb3ac;}
Lbeb3a0:;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5f24u,0);CP(0xbeb3ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeb3ac:;
esi=M32(edi,88);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb3d4;}
Lbeb3b3:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbeb3d4;}
Lbeb3bf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xbeb3c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lbeb3d4;}
Lbeb3cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xbeb3d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbeb3d4:;
ecx=M32(edi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb41c;}
Lbeb3db:;
edx=M32(edi,76);
esp-=4;M32(esp,0)=ecx;
CP(0xbeb3e4)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,72);
eax=0x66666667u;
ecx=M32(edi,80);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbeb407)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
Lbeb41c:;
ecx=edi;
M32(edi,0)=0x37c4000u;
SG(ebx);CP(0xbeb429)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbeb446;}
Lbeb436:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbeb443)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbeb446:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_beb460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeb460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729ab3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0xbeb493)g_esp=esp;eax=f_bf6ab0(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x0u;
eax=(ebx+64);
ecx=(ebx+72);
M32(ebx,0)=0x37c2550u;
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
M32(eax,0)=0x0u;
M8(ebx,68)=0x0u;
CP(0xbeb4b9)g_esp=esp;eax=f_beb650(ecx,0);esp+=8;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb4d2;}
Lbeb4ce:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lbeb4d2:;
eax=M32(esi,0);
M32(ebx,84)=eax;
eax=M32(esi,4);
M32(ebx,88)=eax;
eax=M32(esi,8);
M32(ebx,92)=eax;
eax=M32(esi,12);
M32(ebx,96)=eax;
eax=M32(esi,16);
M32(ebx,100)=eax;
ecx=M32(ebp,8);
eax=0x66666667u;
M8(ebp-0x4u,0)=0x2u;
edx=M32(edi,4);
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 t=M32(eax,68);CP(0xbeb511)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=M32(eax,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbeb5f5;}
Lbeb51a:;
esi=(ebx+64);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5f38u,0);CP(0xbeb526)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbeb533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
esi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbeb580;}
Lbeb54d:;
ebx=0;

Lbeb550:;
edx=M32(edi,0);
ecx=(esi+0x8ce0u);
edx=edx+ebx;
CP(0xbeb55f)g_esp=esp;eax=f_beb270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=ebx+0x14u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeb550;}
Lbeb57d:;
ebx=M32(ebp-0x10u,0);
Lbeb580:;
esi=M32(ebp,16);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb5bd;}
Lbeb589:;
eax=M32(eax,48);
{u8 a=M8(eax*4+0x298b742u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb5a2;}
Lbeb596:;
edx=esi;
ecx=0x8d00u;
CP(0xbeb5a2)g_esp=esp;eax=f_beb270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lbeb5a2:;
eax=M32(esi,0);
eax=M32(eax,48);
{u8 a=M8(eax*4+0x298b743u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb5bd;}
Lbeb5b1:;
edx=esi;
ecx=0x8d20u;
CP(0xbeb5bd)g_esp=esp;eax=f_beb270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lbeb5bd:;
eax=M32(0x3ef5f18u,0);
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=eax;CP(0xbeb5c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=0x8cd5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb61c;}
Lbeb5d3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8d40u;
{u32 t=M32(0x3ef5c30u,0);CP(0xbeb5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lbeb5f5:;
ecx=edi;
CP(0xbeb5fc)g_esp=esp;eax=f_763850(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c24dcu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbeb60b)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbeb61c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbeb61c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5f24u,0);CP(0xbeb627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c251cu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbeb636)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbeb647)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbeb647);
}
u32 f_beb650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeb650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
edx=M32(eax,0);
ebx=M32(eax,4);
M32(ebp,8)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb723;}
Lbeb695:;
ecx=ebx;
eax=0x66666667u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbeb738;}
Lbeb6b5:;
esi=(eax+eax*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbeb6c1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp,8);
M32(edi,0)=edx;
M32(edi,4)=edx;
ecx=(esi+edx);
esi=edx;
M32(edi,8)=ecx;
esi=esi-eax;
ecx=(eax+4);

Lbeb6e0:;
M32(edx,0)=0x0u;
M32(esi+ecx,0)=0x0u;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb6f7;}
Lbeb6f3:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lbeb6f7:;
eax=M32(ecx-0x4u,0);
M32(edx,0)=eax;
eax=M32(ecx,0);
M32(esi+ecx,0)=eax;
eax=M32(ecx,4);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(edx,12)=eax;
eax=M32(ecx,12);
ecx=ecx+0x14u;
M32(edx,16)=eax;
edx=edx+0x14u;
eax=(ecx-0x4u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb6e0;}
Lbeb720:;
M32(edi,4)=edx;
Lbeb723:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lbeb738:;
CP(0xbeb73d)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xbeb73d);
}
u32 f_beb750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeb750:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc8c4u;
esp-=4;M32(esp,0)=0x37c2580u;
SG(edi);CP(0xbeb768)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beb770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeb770:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc8ccu;
esp-=4;M32(esp,0)=0x37c2560u;
SG(edi);CP(0xbeb788)g_esp=esp;eax=f_1cd7db0(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beb790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeb790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6158u,0);CP(0xbeb7a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beb7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeb7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6224u,0);CP(0xbeb7c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beb7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeb7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e6dddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x244u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0x0u;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x38u);
eax=M32(esi,16);
eax=eax+0x8au;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbeb82a)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);

Lbeb830:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
eax=M32(ebp-0x10u,0);
edi=M32(esi,16);
M32(ebp-0x20u,0)=eax;
if((ca<cb)){goto Lbeb843;}
Lbeb841:;
ecx=M32(esi,0);
Lbeb843:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x37c267cu;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0xbeb852)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb95e;}
Lbeb863:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
M32(ebp-0x10u,0)=esi;
if((ca<cb)){goto Lbeb873;}
Lbeb86e:;
edx=M32(esi,0);
M32(ebp-0x10u,0)=edx;
Lbeb873:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbeb95e;}
Lbeb87b:;
eax=edi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=eax;
CP(0xbeb88b)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeb95e;}
Lbeb896:;
eax=eax-M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeb95e;}
Lbeb8a5:;
ecx=M32(ebp-0x20u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeba10;}
Lbeb8b0:;
eax=M32(ebp-0x14u,0);
edi=edi-ecx;
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((ca<cb)){goto Lbeb8c6;}
Lbeb8c4:;
edi=M32(esi,0);
Lbeb8c6:;
esp-=4;M32(esp,0)=eax;
eax=(edi+ecx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xbeb8d3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Lbeb8dd;}
Lbeb8db:;
ecx=M32(esi,0);
Lbeb8dd:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x37c2618u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0xbeb8f5)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x10u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeb9f5;}
Lbeb901:;
{u8 a=M8(0x3cfc610u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37c2644u;
eax=(ebp-0x250u);
if((fa==fb)){goto Lbeb92d;}
Lbeb91d:;
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbeb928)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto Lbeb936;
Lbeb92d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbeb933)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
Lbeb936:;
eax=(ebp-0x250u);
edx=(eax+1);

Lbeb940:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbeb940;}
Lbeb947:;
eax=eax-edx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x250u);
esp-=4;M32(esp,0)=eax;
CP(0xbeb959)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto Lbeb830;
Lbeb95e:;
eax=M32(ebp-0x20u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeba10;}
Lbeb969:;
edi=edi-eax;
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edi;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((ca<cb)){goto Lbeb97e;}
Lbeb97c:;
edi=M32(esi,0);
Lbeb97e:;
esp-=4;M32(esp,0)=ecx;
eax=eax+edi;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xbeb98a)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi,0);
edi=M32(esp,0);esp+=4;
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0x38u,0);
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
M64(esi,16)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeb9e7;}
Lbeb9bd:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeb9d7;}
Lbeb9ca:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbeba15;}
Lbeb9d7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbeb9e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbeb9e7:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbeb9f5:;
esp-=4;M32(esp,0)=0x37c25f0u;
ecx=(ebp-0x44u);
CP(0xbeba02)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0xbeba10)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbeba10:;
CP(0xbeba15)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xbeba15);
Lbeba15:;
SG(ebx);SG(edi);CP(0xbeba1a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbeba1a);
}
u32 f_beba20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeba20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729af3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xacu;
M32(ebp-0x20u,0)=edx;
eax=ecx;
edx=0;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x4u,0)=edx;
esi=0;
Lbeba63:;
edi=M32(eax,20);
ecx=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeba6f;}
Lbeba6d:;
ecx=M32(eax,0);
Lbeba6f:;
edx=M32(eax,16);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x37c267cu;
esp-=4;M32(esp,0)=esi;
CP(0xbeba7f)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebae7;}
Lbeba89:;
ecx=M32(ebp-0x1cu,0);
eax=ecx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeba95;}
Lbeba93:;
eax=M32(ecx,0);
Lbeba95:;
ecx=(ebp-0x18u);
eax=eax+esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c2630u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0xbebaa6)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbebf41;}
Lbebab2:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebacb;}
Lbebaba:;
eax=M32(ebp-0x18u,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=edx;
goto Lbeba63;
Lbebacb:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x30u);
CP(0xbebad8)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);
goto Lbeba63;
Lbebae7:;
{u32 a=M32(ebp-0x20u,0),b=0x8b31u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x46u;
edx=M32(ebp-0x30u,0);
ecx=0x56u;
if((fa==fb)){eax=ecx;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x54u,0)=eax;
eax=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebe8b;}
Lbebb0f:;

Lbebb10:;
ecx=M32(eax,0);
esi=(ebp-0xa3u);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lbebb57;}
Lbebb1f:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x10u,0)=ecx;
Lbebb24:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=eax;
M32(ebp-0x10u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(esi,0)=(u8)ecx;
ecx=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbebb24;}
Lbebb51:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=0x2du;
goto Lbebb84;
Lbebb57:;
eax=0xcccccccdu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(eax+edx);
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
ecx=eax;
M32(ebp-0x10u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(esi,0)=(u8)ecx;
ecx=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbebb57;}
Lbebb84:;
eax=(ebp-0xa3u);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebbbc;}
Lbebbad:;
eax=eax-esi;
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xbebbbc)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbebbbc:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37c25a0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x88u);
M8(ebp-0x4u,0)=0x1u;
CP(0xbebbd4)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x70u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x60u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37b2114u;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x2u;
CP(0xbebc1e)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(eax,0);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x40u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebc77;}
Lbebc4c:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebc6a;}
Lbebc59:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebf62;}
Lbebc6a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbebc74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbebc77:;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebcc7;}
Lbebc95:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebcb6;}
Lbebca5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebf62;}
Lbebcb6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbebcc0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
Lbebcc7:;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M8(ebp-0x14u,0)=(u8)eax;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebf67;}
Lbebcf1:;
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x50u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa0u);
CP(0xbebd13)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
edi=0;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x50u,0);
M32(ebp-0x34u,0)=eax;
Lbebd22:;
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x50u);
ecx=M32(ebp-0x40u,0);
if((ca>=cb)){edx=eax;}
M32(ebp-0x18u,0)=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
M32(ebp-0x10u,0)=edx;
if((ca<cb)){goto Lbebd46;}
Lbebd3e:;
edx=M32(esi,0);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x10u,0);
Lbebd46:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebdfe;}
Lbebd4e:;
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebdfe;}
Lbebd58:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbebec6;}
Lbebd60:;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)(i32)(i8)M8(edx,0);
eax=eax+ecx;
ecx=ecx+edi;
M32(ebp-0x58u,0)=eax;
eax=eax-ecx;
M32(ebp-0x38u,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xbebd7b)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbebdfe;}
Lbebd84:;
esi=M32(ebp-0x40u,0);
edx=edi;
ecx=M32(ebp-0x10u,0);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebda2;}
Lbebd91:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbebda7;}
Lbebd97:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbebd91;}
Lbebda2:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebddb;}
Lbebda7:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lbebdd4;}
Lbebdad:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebddb;}
Lbebdb2:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lbebdd4;}
Lbebdba:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebddb;}
Lbebdbf:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(ecx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lbebdd4;}
Lbebdc7:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebddb;}
Lbebdcc:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(ecx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lbebddb;}
Lbebdd4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
goto Lbebddd;
Lbebddb:;
eax=0;
Lbebddd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbebec0;}
Lbebde5:;
eax=M32(ebp-0x58u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbebdf5)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbebd84;}
Lbebdfe:;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebe3b;}
Lbebe0d:;
ecx=M32(ebp-0xa0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebe2e;}
Lbebe1d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebf62;}
Lbebe2e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xbebe38)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbebe3b:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebe76;}
Lbebe47:;
edx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebe65;}
Lbebe54:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebf62;}
Lbebe65:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xbebe6f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbebe76:;
eax=M32(ebp-0x20u,0);
eax=eax+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbebb10;}
Lbebe88:;
edx=M32(ebp-0x30u,0);
Lbebe8b:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbebf33;}
Lbebe9c:;
eax=M32(ebp-0x24u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebf23;}
Lbebead:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbebf62;}
Lbebebe:;
goto Lbebf23;
Lbebec0:;
edi=edi-M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
Lbebec6:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbebdfe;}
Lbebecf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbebeef;}
Lbebed3:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lbebedd;}
Lbebedb:;
eax=M32(esi,0);
Lbebedd:;
eax=(u32)(i32)(i8)M8(eax+edi-0x1u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbebee8)g_esp=esp;eax=f_26b2f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbebf15;}
Lbebeef:;
{u32 a=M32(ebp-0x8cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0xa0u);
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0xa0u,0);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbebf15)g_esp=esp;eax=f_adb650(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lbebf15:;
edi=edi+M32(ebp-0x90u,0);
eax=M32(ebp-0x34u,0);
goto Lbebd22;
Lbebf23:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xbebf30)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbebf33:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbebf41:;
esp-=4;M32(esp,0)=0x37c25f0u;
ecx=(ebp-0xb0u);
CP(0xbebf51)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0xbebf62)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbebf62:;
SG(ebx);SG(edi);CP(0xbebf67)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbebf67);
Lbebf67:;
CP(0xbebf6c)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbebf6c);
}
u32 f_bebf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbebf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729b15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28u;
esi=ecx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x2cu,0)=ebx;
SG(ebx);CP(0xbebfa5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec2c8;}
Lbebfb0:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=ebx;
edi=0;
eax=M32(esi,16);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec18b;}
Lbebfd4:;
ebx=eax;
Lbebfd6:;
edx=M32(ebp-0x20u,0);
ecx=(edx+1);

Lbebfe0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbebfe0;}
Lbebfe7:;
edx=edx-ecx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Lbebff3;}
Lbebff1:;
ecx=M32(esi,0);
Lbebff3:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xbebfff)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec188;}
Lbec00e:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((ca<cb)){goto Lbec018;}
Lbec016:;
edi=M32(esi,0);
Lbec018:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec188;}
Lbec020:;
ebx=ebx-eax;
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
CP(0xbec02d)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec188;}
Lbec038:;
eax=eax-edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec188;}
Lbec046:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
M32(ebp-0x24u,0)=esi;
if((ca<cb)){goto Lbec056;}
Lbec051:;
eax=M32(esi,0);
M32(ebp-0x24u,0)=eax;
Lbec056:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x28u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=eax;
CP(0xbec064)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec072;}
Lbec06d:;
edi=edi-M32(ebp-0x24u,0);
goto Lbec075;
Lbec072:;
edi=edi|0xffffffffu;
Lbec075:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto Lbec07f;}
Lbec07d:;
edx=M32(esi,0);
Lbec07f:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec0a4;}
Lbec086:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
ecx=ecx+edx;
{u8 a=M8(ecx,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec0a0;}
Lbec096:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec0a4;}
Lbec09a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ecx,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbec096;}
Lbec0a0:;
ecx=ecx-edx;
goto Lbec0a7;
Lbec0a4:;
ecx=ecx|0xffffffffu;
Lbec0a7:;
edx=M32(esi,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec0c2;}
Lbec0ae:;
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec0b7;}
Lbec0b5:;
eax=M32(esi,0);
Lbec0b7:;
{u8 a=M8(eax+ebx-0x1u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbec175;}
Lbec0c2:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec175;}
Lbec0cb:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec175;}
Lbec0d4:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec175;}
Lbec0dc:;
ebx=M32(ebp-0x18u,0);
eax=(ecx+1);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec2de;}
Lbec103:;
edi=edi-ecx;
ebx=ebx-eax;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=esi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ebx;}
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec116;}
Lbec114:;
ecx=M32(esi,0);
Lbec116:;
eax=eax+ecx;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xbec122)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x14u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xbec13a)g_esp=esp;eax=f_b5a570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec175;}
Lbec146:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec164;}
Lbec153:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbec2e3;}
Lbec164:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbec16e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbec175:;
eax=M32(esi,16);
ebx=eax;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbebfd6;}
Lbec188:;
ebx=M32(ebp-0x14u,0);
Lbec18b:;
M32(ebp-0x1cu,0)=0x0u;
esi=0;
Lbec194:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec1a2;}
Lbec199:;
edx=M32(esi*4+0x37c27b8u,0);
goto Lbec1a4;
Lbec1a2:;
edx=0;
Lbec1a4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec22f;}
Lbec1ac:;
ecx=edx;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
edi=(ecx+1);
Lbec1c6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbec1c6;}
Lbec1cd:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x60u);
CP(0xbec1d9)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
ebx=ebx|0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xbec1ef)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbec22f;}
Lbec1f8:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec206;}
Lbec204:;
eax=M32(eax,0);
Lbec206:;
ebx=M32(ebp-0x4cu,0);
ecx=(ebp-0x60u);
edi=M32(ebp-0x60u,0);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x50u,0);
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=eax;
CP(0xbec21f)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbec235;}
Lbec229:;
M8(ebp-0xdu,0)=0x1u;
goto Lbec239;
Lbec22f:;
ebx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x60u,0);
Lbec235:;
M8(ebp-0xdu,0)=0x0u;
Lbec239:;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbec275;}
Lbec240:;
eax=eax&0xfffffffeu;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec275;}
Lbec24b:;
eax=(ebx+1);
ecx=edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec264;}
Lbec257:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbec2e3;}
Lbec264:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xbec26e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbec275:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa==fb)){goto Lbec284;}
Lbec27e:;
{u32 n=esi&31,a=ebx;ebx=a|(1u<<n);}
M32(ebp-0x1cu,0)=ebx;
Lbec284:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec292;}
Lbec28a:;
ebx=M32(ebp-0x14u,0);
goto Lbec194;
Lbec292:;
eax=M32(ebp-0x30u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0xbec2a3)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbec2b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbec2c8:;
ecx=(ebp-0x3cu);
CP(0xbec2d0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xbec2de)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbec2de:;
CP(0xbec2e3)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xbec2e3);
Lbec2e3:;
SG(ebx);SG(edi);CP(0xbec2e8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbec2e8);
}
u32 f_bec2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbec2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729b55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
eax=0;
edi=edx;
M32(ebp-0x2cu,0)=eax;
ecx=0;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=eax;
edx=0;
esi=M32(edi,16);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec616;}
Lbec335:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto Lbec33f;}
Lbec33d:;
ecx=M32(edi,0);
Lbec33f:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37c2598u;
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0xbec34e)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0xcu;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec636;}
Lbec35f:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x14u,0)=edi;
if((ca<cb)){goto Lbec36f;}
Lbec36a:;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=ecx;
Lbec36f:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec636;}
Lbec377:;
esi=esi-edx;
eax=(ecx+edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3du;
esp-=4;M32(esp,0)=eax;
CP(0xbec385)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec636;}
Lbec392:;
esi=esi-M32(ebp-0x14u,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec636;}
Lbec39e:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x14u,0)=edi;
if((ca<cb)){goto Lbec3ae;}
Lbec3a9:;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=ecx;
Lbec3ae:;
eax=M32(ebp-0x18u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec636;}
Lbec3b9:;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+ecx);
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
CP(0xbec3c7)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec636;}
Lbec3d4:;
edx=edx-M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec636;}
Lbec3e3:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec3f2;}
Lbec3e9:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
eax=eax+esi;
goto Lbec3f8;
Lbec3f2:;
eax=(edi+esi);
M32(ebp-0x14u,0)=edi;
Lbec3f8:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x20u,0);
edi=edi+0x4u;
ecx=ecx+edi;
M32(ebp-0x60u,0)=0x0u;
edi=M32(ebp-0x24u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec432;}
Lbec423:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
CP(0xbec42f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
Lbec432:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec443;}
Lbec43c:;
ecx=M32(edi,0);
eax=(edx+ecx);
goto Lbec448;
Lbec443:;
eax=(edx+edi);
ecx=edi;
Lbec448:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=0x0u;
esi=esi+ecx;
edx=0;
M32(ebp-0x38u,0)=edx;
ecx=0xfu;
M32(ebp-0x34u,0)=ecx;
M8(ebp-0x48u,0)=(u8)edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec478;}
Lbec466:;
eax=eax-esi;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xbec472)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
Lbec478:;
M8(ebp-0x4u,0)=0x8u;
esi=M32(ebp-0x60u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbec583;}
Lbec48a:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
{u8 a=M8(eax,0),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbec583;}
Lbec49d:;
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x60u);
eax=M32(ebp-0x50u,0);
if((ca>=cb)){edx=esi;}
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbec4c2;}
Lbec4b2:;
x0=MV(edx,0);
M32(ebp-0x68u,0)=0xfu;
MV(ebp-0x7cu,0)=x0;
goto Lbec4fe;
Lbec4c2:;
esi=eax;
eax=0x7fffffffu;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbec4de)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x7cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbec4ef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x50u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x68u,0)=esi;
esi=M32(ebp-0x18u,0);
Lbec4fe:;
M32(ebp-0x6cu,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbec512)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
M32(ebp-0x64u,0)=eax;
M8(ebp-0x4u,0)=0x9u;
ecx=(ebp-0x7cu);
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec540;}
Lbec528:;
ecx=eax;
CP(0xbec52f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x64u,0);
M32(ecx,24)=eax;
ecx=ecx+0x1cu;
M32(ebp-0x2cu,0)=ecx;
goto Lbec549;
Lbec540:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xbec549)g_esp=esp;eax=f_bed4e0(ecx,0);esp+=12;edx=RG(edx);
Lbec549:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec580;}
Lbec555:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec573;}
Lbec562:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbec65c;}
Lbec573:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xbec57d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbec580:;
ecx=M32(ebp-0x34u,0);
Lbec583:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec5b9;}
Lbec58c:;
eax=(ecx+1);
ecx=M32(ebp-0x48u,0);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec5ac;}
Lbec59b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbec65c;}
Lbec5ac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xbec5b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbec5b9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec5ff;}
Lbec5d7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec5ee;}
Lbec5e1:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbec65c;}
Lbec5ee:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xbec5f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbec5ff:;
esi=M32(edi,16);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec335;}
Lbec610:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
Lbec616:;
edx=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
eax=M32(ebp-0x28u,0);
M32(edx,8)=eax;
eax=edx;
M32(edx,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbec636:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x30u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x28u,0);
M32(ecx,8)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbec65c:;
SG(ebx);SG(edi);CP(0xbec661)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbec661);
}
u32 f_bec670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbec670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x26f002du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=esi;
ecx=M32(0x3ef6154u,0);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec6a2;}
Lbec6a0:;
eax=M32(esi,0);
Lbec6a2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0xbec6a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lbec716;}
Lbec6aa:;
ecx=M32(esi,16);
eax=0x7fffffffu;
ebx=M32(0x3ef6154u,0);
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec727;}
Lbec6bf:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec6c7;}
Lbec6c5:;
esi=M32(esi,0);
Lbec6c7:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37c25e8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
CP(0xbec6dc)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0xbec6f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec70e;}
Lbec701:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0xbec70e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbec70e:;
eax=eax|0xffffffffu;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){eax=esi;}
Lbec716:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbec727:;
CP(0xbec72c)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbec72c);
}
u32 f_bec730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbec730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,12)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbec7ca;}
Lbec74d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef60c0u,0);CP(0xbec754)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
eax=0x92492493u;
ebx=M32(esi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,12)=0x0u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbec7c2;}
Lbec778:;
edi=0;

Lbec780:;
ecx=M32(esp,16);
edx=(edi+ebx);
CP(0xbec78c)g_esp=esp;eax=f_bec670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbec79b;}
Lbec790:;
eax=M32(esi,0);
ebx=M32(ebp,8);
{u32 a=M32(edi+eax,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbec7d1;}
Lbec79b:;
ecx=M32(esi,4);
eax=0x92492493u;
ebx=M32(esi,0);
edi=edi+0x1cu;
{u32 t=(esp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec780;}
Lbec7c2:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef60c0u,0);CP(0xbec7ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbec7ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbec7d1:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6200u,0);CP(0xbec7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xbec7e7)g_esp=esp;eax=f_bed190(ecx,0);esp+=8;
eax=M32(eax,24);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=0x37c25a8u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbec7fa)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=(esp+20);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbec80c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbec80c);
}
u32 f_bec810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbec810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbec832;}
Lbec829:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbec832:;
esp-=4;M32(esp,0)=ecx;
ebx=0;
{u32 t=M32(0x3ef60c0u,0);CP(0xbec83b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
eax=0;
ecx=ecx-M32(esi,0);
M32(esp,16)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbec8af;}
Lbec85b:;
edi=0;

Lbec860:;
edx=M32(esi,0);
ecx=M32(esp,20);
edx=(edi+edx);
CP(0xbec86e)g_esp=esp;eax=f_bec670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbec88a;}
Lbec874:;
eax=M32(esi,0);
{u32 t=M32(edi+eax,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef6194u,0);CP(0xbec881)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
eax=M32(edi+eax,24);
{u32 n=eax&31,a=ebx;ebx=a|(1u<<n);}
Lbec88a:;
ecx=M32(esi,4);
eax=0x92492493u;
ecx=ecx-M32(esi,0);
edi=edi+0x1cu;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbec860;}
Lbec8af:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3ef60c0u,0);CP(0xbec8b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bec8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbec8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729b96u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x30u);
ebx=edx;
esp-=4;M32(esp,0)=eax;
esi=ecx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x8b86u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x34u,0)=0x0u;
{u32 t=M32(0x3ef6224u,0);CP(0xbec906)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8b87u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6224u,0);CP(0xbec916)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xbec924)g_esp=esp;eax=f_6f8e00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
ebx=M32(ebp-0x4cu,0);
eax=0;
edi=0;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lbecaa0;}
Lbec959:;

Lbec960:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6234u,0);CP(0xbec978)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3ef6154u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0xbec983)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbeca90;}
Lbec98e:;
{u32 a=M32(ebp-0x38u,0),b=0x8b52u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeca90;}
Lbec99b:;
{u8 a=M8(ebx,1),b=0x43u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeca90;}
Lbec9a5:;
{u8 a=M8(ebx,2),b=0x42u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeca90;}
Lbec9af:;
eax=(u32)(i32)(i8)M8(ebx,3);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbec9b9)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeca90;}
Lbec9c4:;
eax=(ebx+3);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbec9cd)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(esi,4);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x40u,0)=ecx;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbeca5e;}
Lbec9fb:;
esi=(ecx+1);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbeca13;}
Lbeca02:;
edx=M32(ebp-0x20u,0);
eax=(esi+esi*2);
esi=M32(ebp-0x10u,0);
eax=(edx+eax*8);
M32(esi,4)=eax;
goto Lbeca5e;
Lbeca13:;
if((fa<=fb)){goto Lbeca5b;}
Lbeca15:;
ecx=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
ecx=M32(ecx,8);
ecx=ecx-M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbeca44;}
Lbeca33:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
ecx=esi;
CP(0xbeca42)g_esp=esp;eax=f_bed6f0(ecx,0);esp+=12;
goto Lbeca5e;
Lbeca44:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esi=esi-M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0xbeca53)g_esp=esp;eax=f_bed6a0(0,0);esp+=16;
esi=M32(ebp-0x10u,0);
M32(esi,4)=eax;
goto Lbeca5e;
Lbeca5b:;
esi=M32(ebp-0x10u,0);
Lbeca5e:;
{u8 a=M8(ebx,0),b=0x56u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
edx=(eax+eax*2);
eax=M32(esi,0);
if((fa!=fb)){goto Lbeca7d;}
Lbeca6e:;
M32(eax+edx*8,8)=ecx;
ecx=M32(esi,0);
eax=M32(ebp-0x28u,0);
M32(ecx+edx*8,16)=eax;
goto Lbeca8a;
Lbeca7d:;
M32(eax+edx*8,12)=ecx;
ecx=M32(esi,0);
eax=M32(ebp-0x28u,0);
M32(ecx+edx*8,20)=eax;
Lbeca8a:;
ecx=M32(ebp-0x14u,0);
{u32 n=ecx&31,a=edi;edi=a|(1u<<n);}
Lbeca90:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbec960;}
Lbecaa0:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecb01;}
Lbecaa6:;
ebx=M32(ebp-0x18u,0);
esi=0;

Lbecab0:;
{u8 a=M8(0x3cfc610u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37c26e0u;
if((fa==fb)){goto Lbecacf;}
Lbecac2:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbecaca)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto Lbecad8;
Lbecacf:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbecad5)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lbecad8:;
eax=M32(0x3ef5e9cu,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0xbecae4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecaf5;}
Lbecae9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef5ea4u,0);CP(0xbecaf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 n=esi&31,a=edi;edi=a|(1u<<n);}
Lbecaf5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbecab0;}
Lbecafb:;
ebx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x10u,0);
Lbecb01:;
eax=M32(ebp,8);
M8(ebp-0x4u,0)=0x0u;
M32(eax,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecb39;}
Lbecb0e:;
eax=M32(ebp-0x44u,0);
ecx=ebx;
eax=eax-ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbecb29;}
Lbecb1c:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbecb4c;}
Lbecb29:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbecb36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbecb39:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbecb4c:;
SG(ebx);SG(edi);CP(0xbecb51)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbecb51);
}
u32 f_becb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbecb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x37c26fcu;
{u32 t=M32(0x3ef61fcu,0);CP(0xbecb91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecbab;}
Lbecb9a:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0xbecba8)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbecbab:;
ecx=(esi+56);
SG(ebx);CP(0xbecbb3)g_esp=esp;eax=f_bed240(ecx,0);esp+=4;edx=RG(edx);
ecx=esi;
M32(esi,0)=0x37c43f8u;
SG(ebx);CP(0xbecbc0)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbecbdd;}
Lbecbcd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbecbda)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbecbdd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_becc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbecc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729bc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=0x0u;
edi=ecx;
M32(ebp-0x28u,0)=0x0u;
eax=M32(esi,4);
edx=M32(esi,0);
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecc51;}
Lbecc45:;
eax=eax-edx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xbecc51)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbecc51:;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x38u);
eax=M32(edi,4);
{u8 a=M8(eax,211),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecc6e;}
Lbecc67:;
SG(ebx);CP(0xbecc6c)g_esp=esp;eax=f_beb7d0(ecx,0);esp+=4;edx=RG(edx);
goto Lbecc7d;
Lbecc6e:;
edx=M32(edi,44);
edx=M32(edx*4+0x298b82cu,0);
SG(ebx);CP(0xbecc7d)g_esp=esp;eax=f_beba20(ecx,edx);esp+=4;edx=RG(edx);
Lbecc7d:;
eax=M32(edi,44);
ecx=M32(0x3ef6214u,0);
{u32 t=M32(eax*4+0x298b82cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0xbecc8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
ebx=eax;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
if((ca>=cb)){ecx=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(0x3ef615cu,0);CP(0xbeccb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef620cu,0);CP(0xbeccbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8b81u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6158u,0);CP(0xbecccd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(0x3ef6150u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto Lbece3c;}
Lbeccdd:;
edx=0xbeb790u;
ecx=ebx;
SG(ebx);SG(edi);CP(0xbecce9)g_esp=esp;eax=f_bed3e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
esp=esp+0x4u;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa==fb)){goto Lbecd19;}
Lbeccfb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecd19;}
Lbeccff:;
eax=M32(esi,4);
edx=0x1u;
eax=eax-M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,12);
M32(edi,16)=eax;
CP(0xbecd16)g_esp=esp;eax=f_1cc1390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
Lbecd19:;
eax=M32(edi,4);
ecx=0x37c26ecu;
edx=0x37c26dcu;
{u8 a=M8(eax,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
ecx=(ebp-0x38u);
CP(0xbecd38)g_esp=esp;eax=f_bebf70(ecx,edx);esp+=4;
edx=(ebp-0x38u);
M32(edi,52)=eax;
ecx=(ebp-0x20u);
SG(ebx);CP(0xbecd46)g_esp=esp;eax=f_bec2f0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
eax=(edi+56);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecd7b;}
Lbecd4f:;
ecx=eax;
SG(ebx);CP(0xbecd56)g_esp=esp;eax=f_bed240(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
M32(edi,56)=ecx;
eax=M32(esi,4);
M32(edi,60)=eax;
eax=M32(esi,8);
M32(edi,64)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lbecd7b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecdc5;}
Lbecd82:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbecd8b)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x92492493u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbecdb0)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
Lbecdc5:;
eax=M32(edi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecded;}
Lbecdcc:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecde4;}
Lbecdd5:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,12);
esp-=4;M32(esp,0)=eax;
CP(0xbecde1)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbecde4:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef61fcu,0);CP(0xbecded)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbecded:;
M32(edi,48)=ebx;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbece2c;}
Lbece02:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbece1c;}
Lbece0f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbece73;}
Lbece1c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbece29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbece2c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbece3c:;
esp-=4;M32(esp,0)=0xbeb790u;
edx=ebx;
ecx=(ebp-0x50u);
CP(0xbece4b)g_esp=esp;eax=f_bed300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(0x3ef61fcu,0);CP(0xbece59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0xbece65)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xbece73)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbece73:;
SG(ebx);SG(edi);CP(0xbece78)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbece78);
}
u32 f_bece80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbece80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x37c270cu;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbecec3;}
Lbeceb2:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
CP(0xbecec0)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbecec3:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6200u,0);CP(0xbececc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
eax=M32(eax,344);
M32(eax,44)=0x0u;
edi=M32(esi,80);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecf15;}
Lbecee3:;
ecx=M32(esi,88);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xbecf00)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
Lbecf15:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+44);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x37c4408u;
SG(ebp);CP(0xbecf31)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
SG(ebx);CP(0xbecf38)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbecf55;}
Lbecf45:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbecf52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbecf55:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_becf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbecf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729bedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
ecx=M32(eax,44);
edx=M32(eax,52);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
eax=M32(ecx,52);
edi=M32(edx,48);
esi=M32(ecx,48);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 t=M32(0x3ef6218u,0);CP(0xbecfb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef61e8u,0);CP(0xbecfbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef61e8u,0);CP(0xbecfc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esi=0;
edi=0x1u;

Lbecfd0:;
{u32 a=eax,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbecff0;}
Lbecfd4:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbecfe2;}
Lbecfd9:;
eax=M32(esi*4+0x37c27b8u,0);
goto Lbecfe4;
Lbecfe2:;
eax=0;
Lbecfe4:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef61e4u,0);CP(0xbecfed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
Lbecff0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbecfd0;}
Lbecff8:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6160u,0);CP(0xbecfff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8b82u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6224u,0);CP(0xbed00f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(0x3ef6228u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto Lbed151;}
Lbed01f:;
edx=0xbeb7b0u;
ecx=ebx;
SG(ebx);SG(edi);CP(0xbed02b)g_esp=esp;eax=f_bed3e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed042;}
Lbed038:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6200u,0);CP(0xbed03f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
Lbed042:;
eax=M32(ecx,4);
edi=M32(ebp-0x18u,0);
M32(ecx,76)=ebx;
eax=M32(eax,344);
edx=(edi+56);
M32(eax,44)=0x0u;
eax=M32(ecx,4);
ecx=M32(ecx,76);
esi=M32(eax,256);
esp-=4;M32(esp,0)=esi;
CP(0xbed06d)g_esp=esp;eax=f_bec730(ecx,edx);esp+=4;
ebx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
edx=(ebx+56);
ecx=M32(esi,76);
CP(0xbed07f)g_esp=esp;eax=f_bec730(ecx,edx);esp+=4;
ecx=M32(esi,76);
edx=(edi+56);
CP(0xbed08a)g_esp=esp;eax=f_bec810(ecx,edx);esp+=4;
ecx=M32(esi,76);
edx=(ebx+56);
{u32 t=(esi+72),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
CP(0xbed098)g_esp=esp;eax=f_bec810(ecx,edx);esp+=4;
{u32 t=(esi+72),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=(ebp-0x28u);
eax=M32(esi,4);
edx=M32(esi,76);
eax=M8(eax,211);
esp-=4;M32(esp,0)=eax;
eax=(esi+68);
esp-=4;M32(esp,0)=eax;
CP(0xbed0b5)g_esp=esp;eax=f_bec8c0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esi=esi+0x50u;
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed11c;}
Lbed0c1:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed0f8;}
Lbed0c7:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xbed0e4)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lbed0f8:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Lbed11c:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed140;}
Lbed123:;
ecx=M32(ebp-0x20u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbed140)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbed140:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
Lbed151:;
esp-=4;M32(esp,0)=0xbeb7b0u;
edx=ebx;
ecx=(ebp-0x4cu);
CP(0xbed160)g_esp=esp;eax=f_bed300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(0x3ef6200u,0);CP(0xbed171)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0xbed17d)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xbed18b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbed18b);
}
u32 f_bed190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbed190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=(eax*8);
edx=edx-eax;
eax=M32(ecx,0);
eax=(eax+edx*4);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_bed1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbed1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edx,16);
if((ca<cb)){goto Lbed1d0;}
Lbed1ce:;
edx=M32(edx,0);
Lbed1d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed1f5;}
Lbed1d4:;
eax=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
eax=eax+edx;
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed1ef;}
Lbed1e6:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed1f5;}
Lbed1ea:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed1e6;}
Lbed1ef:;
eax=eax-edx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lbed1f5:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_bed200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbed200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,16);
edi=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbed239;}
Lbed215:;
ecx=M32(ebp,16);
edx=edx-esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbed227;}
Lbed225:;
eax=M32(eax,0);
Lbed227:;
esp-=4;M32(esp,0)=ecx;
eax=eax+esi;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xbed232)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbed239:;
CP(0xbed23e)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xbed23e);
}
u32 f_bed240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lbed240:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed289;}
Lbed249:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbed252)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbed275)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Lbed289:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bed290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbed290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbed2d1;}
Lbed2c2:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbed2f1;}
Lbed2cf:;
eax=ecx;
Lbed2d1:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbed2de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lbed2f1:;
SG(ebx);SG(edi);CP(0xbed2f6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbed2f6);
}
u32 f_bed300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbed300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729c0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
esp-=4;M32(esp,0)=0x8b84u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=esi;
{u32 t=M32(ebp,8);CP(0xbed330)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lbed3ac;}
Lbed339:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x20u);
CP(0xbed344)g_esp=esp;eax=f_6f8e00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);CP(0xbed358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=edi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
edx=(ecx+1);
Lbed374:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbed374;}
Lbed37b:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbed386)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed399;}
Lbed38a:;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x20u);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xbed399)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbed399:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
Lbed3ac:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(esi,16)=0x0u;
M8(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_bed3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbed3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f002du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0xbed40c)g_esp=esp;eax=f_bed300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3772640u;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);g_x0=x0;CP(0xbed429)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbed46a;}
Lbed430:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x37c268cu;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);g_x0=x0;CP(0xbed446)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbed46a;}
Lbed44d:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x37c26d4u;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);g_x0=x0;CP(0xbed463)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed4b4;}
Lbed46a:;
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc590u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbed4a5;}
Lbed474:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x38dc2c2u;
edx=esi;
ecx=M32(ebp-0x10u,0);
eax=M16(0x3cfc590u,0);
ecx=ecx-0x119c2eu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbed49c)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc590u,0));
esp=esp+0x14u;
Lbed4a5:;
eax=(u16)eax;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xbed4b1)g_esp=esp;eax=f_bfd960(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
Lbed4b4:;
eax=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbed4ca;}
Lbed4bd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbed4ca)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbed4ca:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bed4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbed4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729c20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed68d;}
Lbed541:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbed655;}
Lbed56f:;
ecx=0x9249249u;
M32(ebp-0x14u,0)=ecx;
Lbed577:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
SG(ebx);CP(0xbed58c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(esi*8);
M32(ebp-0x28u,0)=ebx;
eax=eax-esi;
esp=esp+0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(ebx+eax*4);
eax=(esi+28);
M32(ebp-0x18u,0)=esi;
ecx=esi;
M32(ebp-0x24u,0)=eax;
CP(0xbed5ba)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=M32(eax,24);
M32(esi,24)=eax;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed5e5;}
Lbed5d1:;
edx=eax;
CP(0xbed5d8)g_esp=esp;eax=f_bed810(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(edi,4);
eax=(esi+28);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
Lbed5e5:;
CP(0xbed5ea)g_esp=esp;eax=f_bed810(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed623;}
Lbed5f3:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbed5fc)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbed620)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
Lbed623:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=ebx;
ecx=(eax*8);
ecx=ecx-eax;
eax=esi;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lbed655:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbed692;}
Lbed66a:;
goto Lbed577;
Lbed68d:;
CP(0xbed692)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbed692);
Lbed692:;
CP(0xbed697)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xbed697);
}
u32 f_bed66f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lbed66f:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbed679)g_esp=esp;eax=f_72c4a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbed684)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbed68d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xbed692)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbed692);
}
u32 f_bed6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbed6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed6e1;}
Lbed6ad:;

Lbed6b0:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0xffffffffu;
M32(eax,12)=0xffffffffu;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
eax=eax+0x18u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed6b0;}
Lbed6e1:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_bed6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbed6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbed809;}
Lbed708:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbed7eb;}
Lbed74a:;
eax=0xaaaaaaau;
Lbed74f:;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0xbed75e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esi=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*2);
eax=(esi+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0xbed77e)g_esp=esp;eax=f_bed6a0(0,0);esp+=16;
edx=M32(edi,4);
ecx=esi;
eax=M32(edi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed7ab;}
Lbed789:;

Lbed790:;
x0=MV(eax,0);
ecx=(ecx+24);
MV(ecx-0x18u,0)=x0;
x0=v_q(M64(eax,16));
eax=eax+0x18u;
M64(ecx-0x8u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed790;}
Lbed7ab:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbed7cf;}
Lbed7b1:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbed7cf)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbed7cf:;
eax=(ebx+ebx*2);
M32(edi,0)=esi;
eax=(esi+eax*8);
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lbed7eb:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbed7f9;}
Lbed7f2:;
eax=ebx;
goto Lbed74f;
Lbed7f9:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbed74f;}
Lbed804:;
CP(0xbed809)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xbed809);
Lbed809:;
CP(0xbed80e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbed80e);
}
u32 f_bed810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lbed810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed87c;}
Lbed81e:;
edx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+20);
edx=edx-ecx;

Lbed830:;
M32(edi,0)=0x0u;
esi=(esi+28);
M32(edi,16)=0x0u;
M32(edx+esi-0x1cu,0)=0x0u;
x0=MV(esi-0x30u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x20u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x20u,0)=0x0u;
M32(esi-0x1cu,0)=0xfu;
M8(esi-0x30u,0)=0x0u;
eax=M32(esi-0x18u,0);
M32(edi,24)=eax;
eax=(esi-0x14u);
edi=edi+0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed830;}
Lbed87b:;
esi=M32(esp,0);esp+=4;
Lbed87c:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xbed886)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bed890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbed890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbed8a6)g_esp=esp;eax=f_73eb00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bed8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbed8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x37c271cu;
if((fa!=fb)){goto Lbed912;}
Lbed8e0:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed90a;}
Lbed8e9:;
edi=(esi+64);
ebx=(esi+72);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed90a;}
Lbed8f3:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0xbed900)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x4u;
esp=esp+0x8u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed8f3;}
Lbed90a:;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
goto Lbed932;
Lbed912:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbed92c;}
Lbed91b:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0xbed929)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbed92c:;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
Lbed932:;
{u32 t=M32(0x3ef5bf4u,0);CP(0xbed938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x37c4418u;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbed97e;}
Lbed947:;
eax=M32(esi,12);
edi=M32(esi,48);
edx=edi;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x41de924u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=(eax&0xffffff00u)|(u8)(M8(0x41de68eu,0));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbed97e;}
Lbed96c:;
eax=M32(0x41de908u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbed97e;}
Lbed975:;
eax=0x41de908u;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
Lbed97e:;
ecx=esi;
SG(ebx);CP(0xbed985)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbed9a2;}
Lbed992:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbed99f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbed9a2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bed9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbed9c0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,44);
ebx=M32(esi,4);
edi=M32(eax*4+0x298b850u,0);
if((fa!=fb)){goto Lbed9eb;}
Lbed9d8:;
ecx=M32(esi,72);
eax=M32(esi+ecx*4,64);
M32(esi,60)=eax;
eax=(ecx-0x1u);
eax=eax&0x1u;
M32(esi,72)=eax;
Lbed9eb:;
{u8 a=M8(ebx,307),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeda3a;}
Lbed9f4:;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef5be8u,0);CP(0xbed9fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebx,308),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeda26;}
Lbeda07:;
eax=M32(esi,56);
ecx=M32(0x3ef5eecu,0);
{u32 t=M32(eax*4+0x298b838u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0xbeda1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lbeda26:;
eax=M32(0x3ef61e0u,0);
esp-=4;M32(esp,0)=0x88b9u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xbeda33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lbeda3a:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbeda42)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,76)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_beda50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbeda50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
ecx=M32(esi,60);
esp-=4;M32(esp,0)=ecx;
edi=M32(eax*4+0x298b850u,0);
eax=M32(esi,4);
esp-=4;M32(esp,0)=edi;
{u8 a=M8(eax,307),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeda86;}
Lbeda6f:;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeda75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef61dcu,0);CP(0xbeda7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
M32(esi,76)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lbeda86:;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeda8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef61c0u,0);CP(0xbeda9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbedaa3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,76)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bedab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbedab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,44);
ebx=M32(esi,4);
edi=M32(eax*4+0x298b850u,0);
if((fa!=fb)){goto Lbedade;}
Lbedacb:;
ecx=M32(esi,72);
eax=M32(esi+ecx*4,64);
M32(esi,60)=eax;
eax=(ecx-0x1u);
eax=eax&0x1u;
M32(esi,72)=eax;
Lbedade:;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef5be8u,0);CP(0xbedae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebx,315),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbedb45;}
Lbedaf1:;
{u8 a=M8(ebx,308),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,16);
if((fa==fb)){goto Lbedb16;}
Lbedafd:;
eax=M32(esi,56);
ecx=M32(0x3ef5eecu,0);
{u32 t=M32(eax*4+0x298b838u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0xbedb14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbedb26;
Lbedb16:;
eax=M32(0x3ef61e0u,0);
esp-=4;M32(esp,0)=0x88b9u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xbedb23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+M32(ebp,8);
Lbedb26:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbedb37;}
Lbedb2a:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbedb34)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lbedb37:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef61dcu,0);CP(0xbedb3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbedb45:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef61c0u,0);CP(0xbedb55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_bedb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbedb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37c43d4u;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbedbac;}
Lbedb88:;
eax=M32(esi,64);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbedb97)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
Lbedbac:;
ecx=(esi+44);
SG(ebx);CP(0xbedbb4)g_esp=esp;eax=f_bcfe50(ecx,0);esp+=4;edx=RG(edx);
ecx=esi;
SG(ebx);CP(0xbedbbb)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbedbd1;}
Lbedbc1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbedbce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbedbd1:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bedbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbedbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37c27f8u;
CP(0xbedc16)g_esp=esp;eax=f_bfd690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbedc2c;}
Lbedc1c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbedc29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbedc2c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bedc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbedc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=0x0u;
ebx=0;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(edi,44);
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,48);
esi=M32(eax,44);
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbedd75;}
Lbedc8f:;
edx=0;
M32(ebp-0x8u,0)=edx;
Lbedc94:;
eax=M32(edx+esi,12);
edi=M32(edx+esi,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbedcbd;}
Lbedca1:;
switch(eax){case 0:goto Lbedca8;case 1:goto Lbedcac;case 2:goto Lbedcb3;case 3:goto Lbedcb8;default:BADJMP(0xbedca1,eax);}
Lbedca8:;
edi=0;
goto Lbedcc0;
Lbedcac:;
edi=0x1u;
goto Lbedcc0;
Lbedcb3:;
edi=edi+0x2u;
goto Lbedcc0;
Lbedcb8:;
edi=edi+0x4u;
goto Lbedcc0;
Lbedcbd:;
edi=edi|0xffffffffu;
Lbedcc0:;
ecx=M32(edx+esi,0);
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=ecx;
eax=M32(eax,56);
eax=M32(eax+ecx*4,0);
esi=eax;
ecx=M32(ebp-0x4u,0);
esi=esi*M32(ebp,16);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,44);
ecx=M32(ebp-0x18u,0);
esi=esi+M32(edx+eax,4);
eax=M32(edx+eax,8);
eax=(eax+eax*2);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax+ecx*8,52);
eax=M32(eax,60);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbedd0b;}
Lbedcfd:;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x8892u;
{u32 t=M32(0x3ef5be8u,0);CP(0xbedd0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbedd0b:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef622cu,0);CP(0xbedd12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M8(ecx*4+0x298b868u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx*4+0x298b864u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx*4+0x298b860u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef6078u,0);CP(0xbedd37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=edi&31,a=esi;esi=a|(1u<<n);}
edi=M32(ebp-0x10u,0);
ecx=M32(eax,48);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=esi;
esi=M32(eax,44);
ecx=ecx-esi;
eax=0x66666667u;
M32(ebp-0x10u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbedc94;}
Lbedd72:;
edi=M32(ebp-0x14u,0);
Lbedd75:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbedd8a;}
Lbedd7c:;
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8893u;
{u32 t=M32(0x3ef5be8u,0);CP(0xbedd8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbedd8a:;
edx=M32(ebp,8);
eax=M32(ebp,24);
ecx=M32(edi,68);
edx=M32(edx*4+0x298b8e4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeddd6;}
Lbedd9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeddc7;}
Lbedda2:;
eax=M32(edi,80);
eax=eax*M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=0;
{u32 a=M32(edi,80),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2+5123);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xbeddc5)g_esp=esp;eax=imp_opengl32_glDrawElements(ecx,edx);esp=RG(esp);edx=RG(edx);
goto Lbede0d;
Lbeddc7:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xbeddd4)g_esp=esp;eax=imp_opengl32_glDrawArrays(ecx,edx);esp=RG(esp);edx=RG(edx);
goto Lbede0d;
Lbeddd6:;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbede00;}
Lbedddb:;
eax=M32(edi,80);
eax=eax*M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=0;
{u32 a=M32(edi,80),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2+5123);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3ef5c2cu,0);CP(0xbeddfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbede0d;
Lbede00:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3ef5f70u,0);CP(0xbede0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbede0d:;
ebx=M32(ebp-0xcu,0);
edi=0;
esi=0x1u;
Lbede17:;
{u32 a=ebx,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbede22;}
Lbede1b:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef6204u,0);CP(0xbede22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbede22:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbede17;}
Lbede2a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_bede50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbede50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc8e4u;
esp-=4;M32(esp,0)=0x37c2a40u;
SG(edi);CP(0xbede68)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bede70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbede70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc8f0u;
esp-=4;M32(esp,0)=0x37c2a84u;
SG(edi);CP(0xbede88)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bede90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbede90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729c3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbedeca;}
Lbedebc:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbedeca;}
Lbedec1:;
M32(ebp-0x10u,0)=0x9100u;
goto Lbeded4;
Lbedeca:;
eax=M32(ebx*4+0x37c2c08u,0);
M32(ebp-0x10u,0)=eax;
Lbeded4:;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,112));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbedef6;}
Lbededf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbedeea;}
Lbedee3:;
edi=0x37c2c18u;
goto Lbedf00;
Lbedeea:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbedef6;}
Lbedeef:;
edi=0x37c2c24u;
goto Lbedf00;
Lbedef6:;
eax=(edx+edx*2);
edi=(eax*4+0x298b900u);
Lbedf00:;
esp-=4;M32(esp,0)=0x84c0u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x20u,0)=0x0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbedf15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0xbedf21)g_esp=esp;eax=imp_opengl32_glGenTextures(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbedf2d)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x9100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbedf78;}
Lbedf38:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef5ed0u,0);CP(0xbedf4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbedf4a:;
ebx=M32(ebp,20);
Lbedf4d:;
eax=M32(ebp,36);
esi=M32(0x28b660cu,0);
edi=M32(esp,0);esp+=4;
{u8 a=M8(eax,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee1c8;}
Lbedf61:;
eax=(ebx-0x1u);
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x813du;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0xbedf70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,36);
goto Lbee1cb;
Lbedf78:;
edx=M32(ebp,36);
eax=M32(edi,0);
M32(ebp-0x1cu,0)=eax;
{u8 a=M8(edx,114),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbedfd2;}
Lbedf86:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbedfa2;}
Lbedf8b:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef5ec8u,0);CP(0xbedfa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbedf4d;
Lbedfa2:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,20);
if((fa!=fb)){goto Lbedfbe;}
Lbedfaa:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef5ec8u,0);CP(0xbedfbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbedf4d;
Lbedfbe:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef5c28u,0);CP(0xbedfcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbedf4d;
Lbedfd2:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x6u;
eax=0x1u;
if((fa==fb)){eax=edx;}
edx=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x34u,0)=edx;

Lbedff0:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(edx+0x8515u);
if((fa!=fb)){edi=ecx;}
ebx=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbee1b3;}
Lbee009:;

Lbee010:;
eax=M32(ebp,8);
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x1u;
if(!((i32)fr==0)){edx=eax;}
eax=M32(ebp,12);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=edx;
if(!((i32)fr==0)){esi=eax;}
eax=M32(ebp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=esi;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x38u,0);
{u8 a=M8(ecx*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee155;}
Lbee059:;
esp-=4;M32(esp,0)=esi;
CP(0xbee05f)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,24);
edi=eax;
edi=edi*ecx;
eax=0;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
esi=0;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbee0bf;}
Lbee08a:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbee207;}
Lbee096:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xbee09c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(esi+edi);
M32(ebp-0x48u,0)=esi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x40u,0)=eax;
CP(0xbee0b3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,24);
eax=(esi+edi);
esp=esp+0x10u;
M32(ebp-0x44u,0)=eax;
Lbee0bf:;
{u32 a=M32(ebp-0x18u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){goto Lbee0ea;}
Lbee0d8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef6368u,0);CP(0xbee0e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbee0f9;
Lbee0ea:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef636cu,0);CP(0xbee0f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbee0f9:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbee1a1;}
Lbee108:;
eax=M32(ebp-0x30u,0);
eax=eax-esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbee127;}
Lbee114:;
eax=M32(esi-0x4u,0);
esi=esi-eax;
esi=esi+0xfffffffcu;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbee20c;}
Lbee125:;
esi=eax;
Lbee127:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbee134)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
goto Lbee1a1;
Lbee155:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,8);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){goto Lbee17c;}
Lbee16a:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef633cu,0);CP(0xbee17a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lbee1a1;
Lbee17c:;
{u32 a=M32(ebp-0x18u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee194;}
Lbee182:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef633cu,0);CP(0xbee192)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lbee1a1;
Lbee194:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xbee1a1)g_esp=esp;eax=imp_opengl32_glTexImage2D(ecx,edx);esp=RG(esp);
Lbee1a1:;
eax=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbee010;}
Lbee1ad:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x34u,0);
Lbee1b3:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbedf4a;}
Lbee1c0:;
ebx=M32(ebp-0x18u,0);
goto Lbedff0;
Lbee1c8:;
ebx=M32(ebp-0x10u,0);
Lbee1cb:;
{u8 a=M8(eax,34),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee1eb;}
Lbee1d1:;
esp-=4;M32(esp,0)=0x2900u;
esp-=4;M32(esp,0)=0x2802u;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0xbee1de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x2900u;
esp-=4;M32(esp,0)=0x2803u;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0xbee1eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbee1eb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xbee1f4)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbee207:;
CP(0xbee20c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbee20c);
Lbee20c:;
SG(ebx);SG(edi);CP(0xbee211)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbee211);
}
u32 f_bee220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbee220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee23d;}
Lbee232:;
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x9100u;
if((fa>fb)){goto Lbee244;}
Lbee23d:;
esi=M32(ebx*4+0x37c2c08u,0);
Lbee244:;
eax=M32(ebp,12);
edi=M32(ebp,8);
eax=eax+0x8515u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
if((fa!=fb)){eax=esi;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,36);
eax=(eax&0xffffff00u)|(u8)(M8(eax,112));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbee29c;}
Lbee265:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee280;}
Lbee269:;
M32(ebp,8)=0x37c2c18u;
M32(ebp-0x8u,0)=0x37c2c20u;
M32(ebp-0xcu,0)=0x37c2c1cu;
goto Lbee2bd;
Lbee280:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee29c;}
Lbee285:;
M32(ebp,8)=0x37c2c24u;
M32(ebp-0x8u,0)=0x37c2c2cu;
M32(ebp-0xcu,0)=0x37c2c28u;
goto Lbee2bd;
Lbee29c:;
eax=(edi+edi*2);
ecx=(eax*4+0x298b900u);
M32(ebp,8)=ecx;
ecx=(eax*4+0x298b908u);
eax=(eax*4+0x298b904u);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
Lbee2bd:;
esp-=4;M32(esp,0)=0x84c0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbee2c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xbee2d2)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);
{u8 a=M8(edi*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee2ea;}
Lbee2dc:;
{u8 a=M8(edi*4+0x298b740u,0),b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbee2ea;}
Lbee2e6:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lbee2ec;
Lbee2ea:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lbee2ec:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=0x1u;
eax=0x4u;
if(!((i8)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcf5u;
CP(0xbee307)g_esp=esp;eax=imp_opengl32_glPixelStorei(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(edi*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,20);
if((fa==fb)){goto Lbee3e4;}
Lbee318:;
eax=M32(esi,16);
ecx=edi;
edx=M32(esi,12);
esp-=4;M32(esp,0)=eax;
CP(0xbee326)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax*M32(esi,20);
esp=esp+0x4u;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee36b;}
Lbee332:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,16);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef635cu,0);CP(0xbee359)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee364)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbee36b:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee3b0;}
Lbee371:;
{u32 a=edi,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee3b0;}
Lbee376:;
ecx=M32(ebp,36);
{u8 a=M8(ecx,114),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee3b0;}
Lbee37f:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,12);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef636cu,0);CP(0xbee39e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee3a9)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbee3b0:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,16);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6350u,0);CP(0xbee3d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee3dd)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbee3e4:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee406;}
Lbee3f8:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
goto Lbee418;
Lbee406:;
edx=M32(esi,16);
edi=M32(esi,12);
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee43b;}
Lbee411:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
Lbee418:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6348u,0);CP(0xbee429)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee434)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbee43b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee44e)g_esp=esp;eax=imp_opengl32_glTexSubImage2D(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xbee459)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bee460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbee460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729c5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,16);
edi=ecx;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbee4a8)g_esp=esp;eax=f_bd6080(ecx,edx);esp+=44;edx=RG(edx);
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ebx=(ecx+192);
M32(edi,0)=0x37c2bc8u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M16(edi,96)=0x3u;
M32(edi,100)=0x0u;
M16(edi,104)=0x0u;
M8(edi,108)=0x0u;
{u8 a=M8(ebx,112),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee501;}
Lbee4f0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbee591;}
Lbee4f8:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee591;}
Lbee501:;
eax=(esi+esi*2);
{u32 a=M32(eax*4+0x298b900u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee739;}
Lbee512:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee523;}
Lbee517:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee759;}
Lbee521:;
goto Lbee591;
Lbee523:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee532;}
Lbee528:;
{u32 a=esi,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee532;}
Lbee52d:;
{u32 a=esi,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee53e;}
Lbee532:;
{u8 a=M8(ebx,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee53e;}
Lbee538:;
esp-=4;M32(esp,0)=esi;
goto Lbee75b;
Lbee53e:;
{u32 a=esi,b=0x22u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee548;}
Lbee543:;
{u32 a=esi,b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee554;}
Lbee548:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee554;}
Lbee54e:;
esp-=4;M32(esp,0)=esi;
goto Lbee75b;
Lbee554:;
{u32 a=esi,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee55e;}
Lbee559:;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee56a;}
Lbee55e:;
{u8 a=M8(ebx,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee56a;}
Lbee564:;
esp-=4;M32(esp,0)=esi;
goto Lbee75b;
Lbee56a:;
{u32 a=esi,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee57b;}
Lbee56f:;
{u8 a=M8(ebx,26),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee591;}
Lbee575:;
esp-=4;M32(esp,0)=esi;
goto Lbee75b;
Lbee57b:;
{u32 a=esi,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee585;}
Lbee580:;
{u32 a=esi,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee591;}
Lbee585:;
{u8 a=M8(ebx,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee591;}
Lbee58b:;
esp-=4;M32(esp,0)=esi;
goto Lbee75b;
Lbee591:;
{u8 a=M8(ebx,34),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee5e1;}
Lbee597:;
edx=M32(ebp,20);
ecx=M32(ebp,24);
eax=(edx-0x1u);
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee5b7;}
Lbee5a4:;
eax=(ecx-0x1u);
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee5b7;}
Lbee5ab:;
eax=M32(ebp,28);
esi=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp,28),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbee5de;}
Lbee5b7:;
{u8 a=M8(ebp,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbee5c3;}
Lbee5bd:;
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbee5de;}
Lbee5c3:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37c29c0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbee5d6)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto Lbee76c;
Lbee5de:;
ecx=M32(ebp,8);
Lbee5e1:;
{u8 a=M8(ebx,33),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa!=fb)){goto Lbee605;}
Lbee5ea:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee605;}
Lbee5ef:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c2a28u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbee5fd)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto Lbee76c;
Lbee605:;
{u8 a=M8(ebx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee626;}
Lbee60b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee626;}
Lbee610:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c2a08u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbee61e)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto Lbee76c;
Lbee626:;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xbee62b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,40);
{u32 a=ecx,b=M32(eax,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbee63e;}
Lbee633:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c2914u;
goto Lbee760;
Lbee63e:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
edx=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0xbee657)g_esp=esp;eax=f_bd6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,40);
esp=esp+0x14u;
eax=eax*ecx;
{u8 a=M8(ebp,44),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,92)=eax;
if(((i8)fr==0)){goto Lbee69d;}
Lbee669:;
eax=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(eax,344);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M32(eax,48)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0xbee695)g_esp=esp;eax=f_bede90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(edi,84)=eax;
goto Lbee703;
Lbee69d:;
eax=(ebp+28);
M32(ebp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5f44u,0);CP(0xbee6b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8d41u;
{u32 t=M32(0x3ef5f04u,0);CP(0xbee6be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,40);
eax=(esi+esi*2);
eax=M32(eax*4+0x298b900u,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbee6e5;}
Lbee6d7:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x8d41u;
{u32 t=M32(0x3ef5f48u,0);CP(0xbee6e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbee6f0;
Lbee6e5:;
esp-=4;M32(esp,0)=0x8d41u;
{u32 t=M32(0x3ef5f4cu,0);CP(0xbee6f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbee6f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8d41u;
{u32 t=M32(0x3ef5f04u,0);CP(0xbee6fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,28);
M32(edi,88)=eax;
Lbee703:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee724;}
Lbee70c:;
eax=M32(edi,92);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,12);
M32(edi,16)=eax;
CP(0xbee721)g_esp=esp;eax=f_1cc1390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
Lbee724:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;return eax;
Lbee739:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c2a60u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbee748)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbee759)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbee759:;
esp-=4;M32(esp,0)=0xau;
Lbee75b:;
esp-=4;M32(esp,0)=0x37c29e8u;
Lbee760:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbee769)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
Lbee76c:;
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xbee77a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbee77a);
}
u32 f_bee780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbee780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=0x10u;
eax=M32(esi,4);
M32(esi,0)=0x37c2bc8u;
eax=M32(eax,344);
eax=eax+0x30u;

Lbee7c0:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee7ca;}
Lbee7c4:;
M32(eax,0)=0x0u;
Lbee7ca:;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee7c0;}
Lbee7d2:;
{u8 a=M8(esi,108),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee801;}
Lbee7d7:;
{u32 a=M32(esi,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(esi+84);
if((fa==fb)){goto Lbee801;}
Lbee7df:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0xbee7e8)g_esp=esp;eax=imp_opengl32_glDeleteTextures(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee801;}
Lbee7f1:;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0xbee7fe)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbee801:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(esi+88);
if((fa==fb)){goto Lbee82c;}
Lbee80a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5f20u,0);CP(0xbee813)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee82c;}
Lbee81c:;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0xbee829)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbee82c:;
ecx=esi;
SG(ebx);CP(0xbee833)g_esp=esp;eax=f_bd61b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbee850;}
Lbee840:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbee84d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbee850:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bee870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbee870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
ebx=M32(esi,52);
edi=M32(esi,56);
ecx=(eax+192);
eax=M32(eax,344);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(eax,48)=0x0u;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee8cc;}
Lbee8a7:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee8cc;}
Lbee8ad:;
ecx=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=ecx;
if(!((i32)fr==0)){eax=ebx;}
{u32 a=M32(edx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee8cc;}
Lbee8be:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M8(ebp,16)=0x1u;
if(!((i32)fr==0)){ecx=edi;}
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbee8d0;}
Lbee8cc:;
M8(ebp,16)=0x0u;
Lbee8d0:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,84);
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esi,44);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0xbee8f1)g_esp=esp;eax=f_bee220(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_bee900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbee900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee91a;}
Lbee90f:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x9100u;
if((fa>fb)){goto Lbee921;}
Lbee91a:;
edi=M32(ecx*4+0x37c2c08u,0);
Lbee921:;
eax=M32(esi,4);
ebx=M32(ebp,8);
ebx=ebx+0x8515u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x84c0u;
eax=M32(eax,344);
if((fa!=fb)){ebx=edi;}
M32(eax,48)=0x0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbee94b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbee955)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);
eax=M32(esi,48);
{u8 a=M8(eax*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee970;}
Lbee962:;
{u8 a=M8(eax*4+0x298b740u,0),b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbee970;}
Lbee96c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lbee972;
Lbee970:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lbee972:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=0x1u;
eax=0x4u;
if(!((i8)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xd05u;
CP(0xbee98d)g_esp=esp;eax=imp_opengl32_glPixelStorei(ecx,edx);esp=RG(esp);
eax=M32(esi,4);
ecx=M32(esi,48);
eax=(eax&0xffffff00u)|(u8)(M8(eax,304));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbee9be;}
Lbee99d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbee9ad;}
Lbee9a1:;
edx=0x37c2c20u;
eax=0x37c2c1cu;
goto Lbee9cf;
Lbee9ad:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbee9be;}
Lbee9b2:;
edx=0x37c2c2cu;
eax=0x37c2c28u;
goto Lbee9cf;
Lbee9be:;
eax=(ecx+ecx*2);
edx=(eax*4+0x298b908u);
eax=(eax*4+0x298b904u);
Lbee9cf:;
{u8 a=M8(ecx*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto Lbee9f8;}
Lbee9dc:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6358u,0);CP(0xbee9e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xbee9ef)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Lbee9f8:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xbeea06)g_esp=esp;eax=imp_opengl32_glGetTexImage(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xbeea0f)g_esp=esp;eax=imp_opengl32_glBindTexture(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_beea20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lbeea20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeea34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3ef61e0u,0);
esp-=4;M32(esp,0)=0x88b8u;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=eax;CP(0xbeea45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbeea51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef61dcu,0);CP(0xbeea5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeea6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_beea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeea80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+56);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x37c2bfcu;
if((fa==fb)){goto Lbeead6;}
Lbeeab1:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3ef5bf4u,0);CP(0xbeeaba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeead6;}
Lbeeac3:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=M32(0x40bf46cu,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0xbeead3)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbeead6:;
ecx=esi;
M32(esi,0)=0x37bbe74u;
SG(ebx);CP(0xbeeae3)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbeeb00;}
Lbeeaf0:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbeeafd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbeeb00:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_beeb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeeb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729c8cu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(ebx,4);
{u8 a=M8(eax,312),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeeccc;}
Lbeeb4e:;
{u8 a=M8(eax,307),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeeccc;}
Lbeeb5b:;
ecx=M32(ebp,16);
edx=0x1u;
eax=M32(ebx,52);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=0x1u;
if(!((i32)fr==0)){edi=eax;}
eax=M32(ebx,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebx,48);
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0xbeeb8e)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=eax;
ecx=0x1u;
eax=(ebp-0x10u);
if(!((i32)fr==0)){ecx=esi;}
edi=edi*ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x14u,0)=edi;
{u32 t=M32(0x3ef5becu,0);CP(0xbeebb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeebe0;}
Lbeebbd:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbeebe0:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeec01;}
Lbeebe9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x40bf46cu,0);
edx=0x1u;
CP(0xbeebfb)g_esp=esp;eax=f_1cc1390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
Lbeec01:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeec0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x88e1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5bf0u,0);CP(0xbeec20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeec2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x3cu;
SG(ebx);CP(0xbeec34)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeec71;}
Lbeec47:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x10u,0);
ecx=edi;
SG(ebx);CP(0xbeec54)g_esp=esp;eax=f_bf45a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
M32(edi,44)=eax;
eax=M32(ebp,16);
M32(edi,48)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,52)=eax;
M32(edi,0)=0x37c2bfcu;
M32(edi,56)=esi;
goto Lbeec73;
Lbeec71:;
edi=0;
Lbeec73:;
esi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbeec94)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeeced;}
Lbeec9b:;
M32(eax,12)=edi;
M32(esi,0)=edi;
M32(esi,4)=eax;
edi=M32(esp,0);esp+=4;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37c2bb4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbeeccc:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Lbeeced:;
ecx=(ebp-0x24u);
CP(0xbeecf5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xbeed03)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbeed03);
}
u32 f_beed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(eax,0);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x84c0u;
eax=M32(eax,344);
M32(eax,48)=0x0u;
{u32 t=M32(0x3ef6344u,0);CP(0xbeed3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeed4f;}
Lbeed42:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbeed4f;}
Lbeed48:;
edi=0x9100u;
goto Lbeed56;
Lbeed4f:;
edi=M32(edi*4+0x37c2c08u,0);
Lbeed56:;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
ebx=M32(0x28b6688u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0xbeed62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,48);
{u8 a=M8(eax*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeed7d;}
Lbeed6f:;
{u8 a=M8(eax*4+0x298b740u,0),b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbeed7d;}
Lbeed79:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lbeed7f;
Lbeed7d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lbeed7f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=0x1u;
eax=0x4u;
if(!((i8)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xd05u;
CP(0xbeed9a)g_esp=esp;eax=imp_opengl32_glPixelStorei(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=M32(ebp,8);
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeedab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,48);
edx=0x1u;
eax=M32(esi,52);
ebx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
eax=M32(esi,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=ebx;
ebx=M32(0x28b6688u,0);
if(!((i32)fr==0)){edx=eax;}
eax=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,304));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbeee03;}
Lbeede2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeedf2;}
Lbeede6:;
ecx=0x37c2c20u;
eax=0x37c2c1cu;
goto Lbeee14;
Lbeedf2:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeee03;}
Lbeedf7:;
ecx=0x37c2c2cu;
eax=0x37c2c28u;
goto Lbeee14;
Lbeee03:;
eax=(ecx+ecx*2);
ecx=(eax*4+0x298b908u);
eax=(eax*4+0x298b904u);
Lbeee14:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbeee28)g_esp=esp;eax=imp_opengl32_glReadPixels(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x88ebu;
{u32 t=M32(0x3ef5be8u,0);CP(0xbeee35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0xbeee3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_beee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbeee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cfc8f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto Lbeeec5;}
Lbeee60:;
{u32 a=M32(edi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeeece;}
Lbeee66:;
{u8 a=M8(0x3cfc8e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeeec5;}
Lbeee6f:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x41db63eu;
ebx=M32(ebp-0x4u,0);
eax=M32(edi,60);
ebx=ebx-0xa18da6u;
ecx=M32(edi,56);
edx=M32(edi,52);
esp-=4;M32(esp,0)=esi;
esi=0;

Lbeee90:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeee9c;}
Lbeee94:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeee9c;}
Lbeee98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbeeea5;}
Lbeee9c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Lbeee90;
Lbeeea5:;
eax=M16(0x3cfc8e4u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbeeec0)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lbeeec5:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbeeece:;
eax=M32(edi,4);
{u8 a=M8(eax,313),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeef0c;}
Lbeeeda:;
{u8 a=M8(0x3cfc8e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbeeec5;}
Lbeeee3:;
M32(ebp-0x4u,0)=0x427285cu;
eax=M32(ebp-0x4u,0);
eax=eax-0xaaff14u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfc8e4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbeef00)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbeef0c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_beef20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbeef20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=edx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,64);
eax=M32(ebx,4);
edi=edi-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,52);
if((ca<cb)){edi=esi;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=edi;
ecx=esi;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebx,56);
M32(ebp-0x8u,0)=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebx,60);
M32(ebp-0x4u,0)=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
esi=0x6u;
if(!((i32)fr==0)){edx=eax;}
eax=M32(ebx,44);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa==fb)){ecx=esi;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbeef9f;}
Lbeef90:;
{u32 a=M32(ebx,72),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbeef9f;}
Lbeef96:;
M32(ebp-0x18u,0)=0x9100u;
goto Lbeefa9;
Lbeef9f:;
eax=M32(eax*4+0x37c2c08u,0);
M32(ebp-0x18u,0)=eax;
Lbeefa9:;
{u8 a=M8(0x3cfc8e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef019;}
Lbeefb2:;
M32(ebp-0x14u,0)=0x42fd480u;
eax=0x37c288cu;
esi=M32(ebp-0x14u,0);
ecx=M32(ebx,48);
esi=esi-0xb3ac80u;
M32(ebp-0x14u,0)=0x37c287cu;
{u8 a=M8(ecx*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x14u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x4u,0);
CP(0xbeefeb)g_esp=esp;eax=f_bd6520(ecx,edx);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfc8e4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbef013)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x34u;
Lbef019:;
ecx=M32(ebp-0x20u,0);
eax=(ecx+192);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,44);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,48);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0xbef03d)g_esp=esp;eax=f_bede90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef0b1;}
Lbef047:;
{u8 a=M8(0x3cfc8e4u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef0a6;}
Lbef04f:;
M32(ebp,8)=0x4315f6cu;
eax=M32(ebp,8);
ecx=M32(ebx,56);
eax=eax-0xb53484u;
edx=M32(ebx,52);
esi=0;
M32(ebp,8)=eax;
eax=M32(ebx,60);

Lbef070:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef07c;}
Lbef074:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef07c;}
Lbef078:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbef085;}
Lbef07c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Lbef070;
Lbef085:;
eax=M16(0x3cfc8e4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbef0a3)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
Lbef0a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbef0b1:;
{u8 a=M8(0x3cfc8e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef0e9;}
Lbef0ba:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x4336a9cu;
edx=0;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc8e4u,0));
ecx=ecx-0xb73f34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x14u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0xbef0e6)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbef0e9:;
ecx=M32(ebp-0x1cu,0);
eax=0;
M32(ebp-0x14u,0)=eax;
Lbef0f1:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbef173;}
Lbef0f7:;
edx=M32(ebp-0x8u,0);
ecx=esi;
edi=M32(ebp-0x4u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(ebx,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbef11e;}
Lbef119:;
eax=M32(ebx,68);
goto Lbef130;
Lbef11e:;
eax=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
Lbef130:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,8);
ecx=ecx+0x8515u;
{u32 a=M32(ebx,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
if((fa!=fb)){ecx=M32(ebp-0x18u,0);}
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef5f64u,0);CP(0xbef165)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef0f7;}
Lbef16d:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
Lbef173:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef0f1;}
Lbef17f:;
eax=M32(ebp-0x20u,0);
ecx=0x10u;
eax=M32(eax,344);
eax=eax+0x30u;
Lbef190:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbef19a;}
Lbef194:;
M32(eax,0)=0x0u;
Lbef19a:;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbef190;}
Lbef1a2:;
ecx=M32(ebx,84);
eax=M32(ebp-0xcu,0);
M32(ebx,84)=eax;
{u8 a=M8(ebx,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto Lbef1c4;}
Lbef1b4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbef1c4;}
Lbef1b8:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0xbef1c4)g_esp=esp;eax=imp_opengl32_glDeleteTextures(ecx,edx);esp=RG(esp);edx=RG(edx);
Lbef1c4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0xbef1d5)g_esp=esp;eax=f_bd6550(ecx,edx);esp+=20;edx=RG(edx);
{u8 a=M8(0x3cfc8e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef20d;}
Lbef1de:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,8)=0x446cf5cu;
edx=0;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc8e4u,0));
ecx=ecx-0xcaa4bcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,8)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbef20a)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbef20d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bef2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbef2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eadbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x40bf500u;
M32(ebp-0x10u,0)=0x40bf500u;
CP(0xbef30a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef368;}
Lbef311:;
M32(ebp-0x4u,0)=eax;
ecx=M32(0x41b8a44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbef32d;}
Lbef31e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xbef323)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x41b8a44u,0)=0x0u;
Lbef32d:;
eax=M32(0x41b56fcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbef347;}
Lbef336:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
M32(0x41b56fcu,0)=0x0u;
Lbef347:;
{u32 t=(0x41bbdc4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x40bf500u;
CP(0xbef357)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbef368:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xbef36e)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbef36e);
}
