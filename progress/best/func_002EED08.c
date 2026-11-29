#define A(p,o) ((char*)(p)+(o))
#define I32(p,o) (*(s32*)A(p,o))
#define P(x) ((s32*)(u32)(x))
typedef struct { s32 b,e,c; } PV;
extern unsigned D_0040E618[];
extern void *func_00152D28(unsigned), *func_002B1FC0(unsigned), *func_003D2910(unsigned);
extern void func_002B2028(void *);
extern s32 func_002EE830(s32, s32);
extern s32 func_002EE928(s32, s32, s32, s32);
extern void func_002EE988(s32, s32);
extern void func_002EEC48(s32, s32, s32);
extern s32 func_002EECA8(s32, s32, s32, s32);
static inline void *rawalloc(unsigned z){void*p=func_002B1FC0(z);if(!p)p=func_003D2910(z);return p;}
static inline s32 alloc(s32 n){s32 p;if(!n)p=0;else{unsigned b=n*12;if(b)p=(s32)(u32)rawalloc(b);else{u32*q=(u32*)D_0040E618[-1];if(!q)p=(s32)(u32)func_00152D28(0);else{p=(s32)q;D_0040E618[-1]=*q;}}}return p;}
static inline void dispose(s32 p,s32 n){if(n){if(n*12)func_002B2028((void*)p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
static inline void destroyall(s32 first,s32 last){
 s32 *q=P(first);
 while((u32)q<(u32)last){s32 *in=P(*q),ie=I32(q,4),*k=in;while((u32)k<(u32)ie)k=(s32*)((char*)k+12);dispose((s32)in,((u32)(ie-(s32)in))>>2);q=(s32*)((char*)q+12);}
}
void func_002EED08(PV *v, s32 a1, u32 n, s32 a3){
 s32 sp10,sp14,pre,newcap,newbuf,cur,last,e,i;
 if(n){
  sp14=(s32)n;
  if((u32)(((s32)(v->e-v->b))>>2)<n){
   pre=(v->e-v->b)>>2;
   sp10=pre;
   newcap=pre+((u32)pre<n?sp14:sp10);
   newbuf=alloc(newcap);
   cur=func_002EE928(v->b,a1,newbuf,0);
   cur=func_002EECA8(cur,(s32)n,a3,0);
   last=func_002EE928(cur,v->e,cur,0);
   destroyall(v->b,v->e);
   dispose(v->b,(v->c-v->b)>>2);
   v->e=last;v->b=newbuf;v->c=newbuf+newcap*12;
  }else{
   s32 cnt=(v->e-a1)>>2;
   func_002EE830((s32)(u32)&sp10,a3);
   if((u32)cnt>n){
    s32 sh=(s32)n*12;
    func_002EE928(v->e-sh,v->e,v->e,0);
    i=v->e-sh;
    e=(v->e-sh-a1)>>2;
    v->e+=sh;
    while(e>0){func_002EE988(v->e-12,v->e-24);v->e-=12;e--;}
    func_002EEC48(a1,a1+sh,(s32)(u32)&sp10);
   }else{
    s32 ex=(s32)n-cnt;
    func_002EECA8(v->e,ex,(s32)(u32)&sp10,0);
    last=v->e+ex*12;
    func_002EE928(a1,v->e,last,0);
    v->e+=ex*12;
    func_002EEC48(a1,v->e,(s32)(u32)&sp10);
   }
   dispose(sp10,(((s32*)&sp10)[2]-sp10)>>2);
  }
 }
}
