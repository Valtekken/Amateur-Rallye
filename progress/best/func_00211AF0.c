typedef struct E {int x[22];} E;
typedef struct Vec {E *begin,*end,*cap;} Vec;
extern void *D_0040E618[];
extern void D_002AD390(void *);
extern void *func_00152D28(int),*func_002B1FC0(int),*func_003D2910(int);
extern void func_002B2028(void *),func_002119A0(E *,E *,E *,int),func_002106B0(void *,int),func_00210748(void *,void *),func_001D2CD8(void *,void *);
static inline void destroy(E *p) { int i; D_002AD390((void *)p->x[21]); if(p) for(i=2;i>=0;i--) {D_002AD390((void *)p->x[i*5+4]);func_002106B0(&p->x[i*5+3],2);} }
static inline void assign(E *a,E *b) { int i; for(i=2;i>=0;i--) {a->x[5*i]=b->x[5*i];a->x[5*i+1]=b->x[5*i+1];a->x[5*i+2]=b->x[5*i+2];func_00210748(&a->x[5*i+3],&b->x[5*i+3]);func_001D2CD8(&a->x[5*i+4],(void *)b->x[5*i+4]);} i=2; do {a->x[17-i]=b->x[17-i];}while(--i!=-1);a->x[18]=b->x[18];a->x[19]=b->x[19];a->x[20]=b->x[20];func_001D2CD8(&a->x[21],(void *)b->x[21]);}
Vec *func_00211AF0(Vec *a,Vec *b) {
 E *p,*q,*newp; int n,old,cap,bytes,i;
 if(a==b) goto done;
 n=b->end-b->begin; old=a->end-a->begin; cap=a->cap-a->begin;
 if((u32)cap<(u32)n) {
  newp=0; bytes=n*88;
  if(n) {if(bytes) {newp=func_002B1FC0(bytes);if(!newp)newp=func_003D2910(bytes);} else {newp=D_0040E618[-1];if(newp)D_0040E618[-1]=*(void **)newp;else newp=func_00152D28(0);}}
  func_002119A0(b->begin,b->end,newp,0);
  for(p=a->begin;p<a->end;p++)destroy(p);
  if(cap) {if(cap*88)func_002B2028(a->begin);else {*(void **)a->begin=D_0040E618[-1];D_0040E618[-1]=a->begin;}}
  a->begin=newp;a->cap=newp+n;
 } else if((u32)old>=(u32)n) {
  p=a->begin;q=b->begin;for(i=0;i<n;i++,p++,q++)assign(p,q);
  for(;p<a->end;p++)destroy(p);
 } else {
  p=a->begin;q=b->begin;for(i=0;i<old;i++,p++,q++)assign(p,q);
  func_002119A0(b->begin+old,b->end,a->end,0);
 }
 a->end=a->begin+n;done: return a;
}
