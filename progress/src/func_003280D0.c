extern void func_00328168(void*,void*,void*,s32,s32,s32,f32,f32,f32,f32,f32,f32,f32);
typedef struct { volatile f32 f[4]; } SF4;
void func_003280D0(void *arg0,s32 arg1,s32 arg2,s32 arg3,f32 a,f32 b,f32 c,f32 d,f32 e,f32 f,f32 g,f32 h) {
 SF4 *p=(SF4*)arg0;
 func_00328168((char*)arg0+0x10,(char*)arg0+0x50,(char*)arg0+0x90,arg1,arg2,arg3,a,c,d,e,f,g,h);
 p->f[1]=h; p->f[3]=b; p->f[2]=a; p->f[0]=g;
}
