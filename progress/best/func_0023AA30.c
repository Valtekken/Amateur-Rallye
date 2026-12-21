typedef struct { s32 b, e, c; } PV;
typedef struct { PV v0; s32 pad; PV v1; PV v2; } G;
extern G D_00426658;
extern char D_00479AA0[];
extern unsigned D_0040E618[];
extern void *D_002AD5A8(unsigned, void *);
extern void func_0023E240(s32);
extern void func_0023E3E8(s32, s32,s32,s32,s32,s32,s32,s32, f32,f32,f32,f32, s32,s32);
extern void func_00273B58(PV *, s32, s32 *);
extern void *func_002B1FC0(unsigned), *func_003D2910(unsigned), *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, unsigned);
extern void func_003F9698(void *, void *);
#define P(x) ((s32 *)(u32)(x))
static inline void *rawalloc(unsigned n){void*p=func_002B1FC0(n);if(!p)p=func_003D2910(n);return p;}
static inline void *zeroalloc(void){unsigned*q=(unsigned*)D_0040E618[-1];if(!q)return func_00152D28(0);D_0040E618[-1]=*q;return q;}
static inline void *allocate(unsigned n){void*p;if(!n)p=0;else{unsigned bytes=n*4;if(bytes)p=rawalloc(bytes);else p=zeroalloc();}return p;}
static inline void dispose(void *p,unsigned n){if(n){if(n*4)func_002B2028(p);else{*(unsigned*)p=D_0040E618[-1];D_0040E618[-1]=(unsigned)p;}}}
void func_0023AA30(PV *arg0, s32 a1,s32 a2,s32 a3,s32 a4,s32 a5,s32 a6,s32 a7,
 f32 f0,f32 f1,f32 f2,f32 f3, s32 x0, s32 x8){
 PV *ae=(PV*)((char*)arg0+4);
 s32 sp18=0, sp1C, sp14;
 PV *g10=&D_00426658.v1, *g1c=&D_00426658.v2;
 char stack_buf[0x20];
 (void)stack_buf;
 if((u32)(((s32)(ae->b-arg0->b))>>2) < 0x400){
  if(D_00426658.v0.e==D_00426658.v0.c){
   s32 pool=(s32)(u32)D_002AD5A8(0x3810,ae);
   s32 i,j;
   s32 p=pool+0x10;
   *(s32*)pool=0x40;
   for(i=0x3F;i!=-1;--i){func_0023E240(p);p+=0xE0;}
   sp10: ;
   sp14=pool+0x10;
   if(g1c->e!=g1c->c){if(g1c->e)*P(g1c->e)=sp14;g1c->e+=4;}
   else func_00273B58(g1c,g1c->e,&sp14);
   {
    s32 old=D_00426658.v0.b;
    s32 n=(g1c->e-old)>>2;
    s32 ncap=n+0x40;
    s32 np=(s32)(u32)allocate(ncap);
    func_003F93CC((void*)(u32)np,(void*)(u32)old,n*4);
    dispose((void*)(u32)old,(g10->c-old)>>2);
    g10->c=np+ncap*4;
    g10->e=np+n*4;
    g10->b=np;
   }
   for(j=0x3F;j>=0;--j){sp14=pool+0x10+j*0xE0;if(g10->e!=g10->c){if(g10->e)*P(g10->e)=sp14;g10->e+=4;}else func_00273B58(g10,g10->e,&sp14);}
  }
  {s32 *q=P(D_00426658.v0.e-4);sp18=*q;D_00426658.v0.e-=4;}
  if(g10->e!=g10->c){if(g10->e)*P(g10->e)=sp18;g10->e+=4;}
  else func_00273B58(g10,g10->e,&sp18);
  sp1C=sp18;
  func_0023E3E8(sp1C,a1,a2,a3,a4,a5,a6,a7,f0,f1,f2,f3,x0,x8);
  if(ae->e!=ae->c){if(ae->e)*P(ae->e)=sp1C;ae->e+=4;}
  else func_00273B58(ae,ae->e,&sp1C);
 } else {
  func_003F9698((void*)&D_00479AA0,ae);
 }
}
