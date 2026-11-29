typedef struct { char *a,*b,*c; } V;
typedef struct { char pad[12]; V v0; char pad2[12]; void *vt; V v1,v2,v3,v4; } O;
extern char D_00478490[],D_0040E618[];
extern void func_003F93CC(void*,void*,int),func_002B2028(void*),func_00207290(void*,int);
static inline void clear(V *v){ char *a=v->a,*b=v->b; func_003F93CC(a,b,0); v->b-=(b-a); }
static inline void freev(V *v){ char *c=v->c; char *a=v->a; int n=(c-a)>>2; if(n){ if(n*4) func_002B2028(a); else { *(void**)a=*(void**)(D_0040E618-4); *(void**)(D_0040E618-4)=a; } } }
void func_00208BB8(O *o,int x){ o->vt=D_00478490; clear(&o->v1);clear(&o->v2);clear(&o->v3);clear(&o->v4);clear(&o->v0); freev(&o->v4);freev(&o->v3);freev(&o->v2);freev(&o->v1);func_00207290(o,x);}
