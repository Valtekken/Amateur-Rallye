typedef struct { int *begin,*end,*cap; } Vec;
typedef struct { unsigned count; char pad[8]; Vec a; char pad2[12]; void *vt; Vec b,c,d,e; } Obj;
extern char D_00478490[];
extern void *D_0040E618[];
extern int func_003F93CC(void *,void *,int);
extern void func_002B2028(void *);
extern void func_00207290(void *,int);
static inline void clear(Vec *v){ int *begin=v->begin,*end=v->end; func_003F93CC(begin,end,0); v->end=(int*)((char*)v->end-((char*)end-(char*)begin)); }
static inline void freev(Vec *v){ int *cap=v->cap; int *begin=v->begin; int n=((char*)cap-(char*)begin)>>2; if(n){ if(n*4) func_002B2028(begin); else { void *t=D_0040E618[-1]; *(void**)begin=t; D_0040E618[-1]=begin; } } }
void func_00208BB8(Obj *o,int x){ o->vt=D_00478490; clear(&o->b);clear(&o->c);clear(&o->d);clear(&o->e);clear(&o->a); freev(&o->e);freev(&o->d);freev(&o->c);freev(&o->b);func_00207290(o,x); }
