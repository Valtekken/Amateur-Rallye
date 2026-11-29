typedef struct { int x[13]; } E;
typedef struct { E *b, *e, *c; } V;
typedef struct { V *b, *e, *c; } W;
extern u32 D_0040E618[];
extern void *func_002B1FC0(unsigned), *func_003D2910(unsigned), *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern V *func_0021D2C8(V *, V *);
extern void func_002122C0(V *, V *);
extern V *func_00213E60(V *, V *, V *, int);
static inline void *rawalloc(unsigned z){void *q=func_002B1FC0(z);if(!q)q=func_003D2910(z);return q;}
static inline V *allocate(u32 n,int *bytes){V *p;if(n){*bytes=n*12;if(*bytes){p=(V*)rawalloc(*bytes);}else{u32 *q=(u32*)D_0040E618[-1];if(!q)p=(V*)func_00152D28(0);else{u32 next=*q;p=(V*)q;D_0040E618[-1]=next;}}}else{p=0;*bytes=0;}return p;}
static inline void dispose(V *p,int n){if(n){if(n*12)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
static inline void dispose52(E *p,int n){if(n){if(n*52)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
static inline V *backcopy(V*first,V*last,V*result){s32 n=(s32)((u32)((u8*)last-(u8*)first)*0xAAAAAAABu)>>2;while(n>0){--last;--result;func_002122C0(result,last);--n;}return result;}
static inline void innerdestroy(V*q){
 E *inner;
 for(inner=q->b;inner<q->e;inner++){}
 dispose52(q->b,(s32)((u32)((u8*)q->c-(u8*)q->b)*0xC4EC4EC5u)>>2);
}
static inline void constructfirst(V *dst, V *src){ if(dst) func_0021D2C8(dst,src); }
void func_00213EC0(W *w, V *pos, V *val){
 if(w->e!=w->c){
  V tmp;
  constructfirst(w->e,w->e-1);
  w->e++;
  func_0021D2C8(&tmp,val);
  backcopy(pos,w->e-2,w->e-1);
  func_002122C0(pos,&tmp);
  innerdestroy(&tmp);
 } else {
  u32 n=(s32)((u32)((u8*)w->e-(u8*)w->b)*0xAAAAAAABu)>>2;
  u32 ncap=n?n*2:1;
  int bytes; V *p,*cur,*end,*q;
  p=allocate(ncap,&bytes);
  cur=func_00213E60(w->b,pos,p,0);
  if(cur)func_0021D2C8(cur,val);
  end=func_00213E60(pos,w->e,cur+1,0);
  for(q=w->b;q<w->e;q++){
   E *inner;
   for(inner=q->b;inner<q->e;inner++){}
   dispose52(q->b,(s32)((u32)((u8*)q->c-(u8*)q->b)*0xC4EC4EC5u)>>2);
  }
  dispose(w->b,(s32)((u32)((u8*)w->c-(u8*)w->b)*0xAAAAAAABu)>>2);
  w->b=p;w->e=end;w->c=(V*)((char*)p+ncap*12);
 }
}
