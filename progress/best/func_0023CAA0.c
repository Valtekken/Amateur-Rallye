typedef struct { char *a,*b,*c; } V;
typedef struct { V v0,v1,v2,v3,v4; char pad[0x74]; char *p,*q; } O;
extern void func_003F93CC(void*,void*,int),func_001551C0(void*,void*,int,void*),func_00202A50(void*),func_00202BA0(void*,int);
static inline void resize(V *v,int n,void *zero) { char *a=v->a,*b=v->b,*end,*cut; int count; func_003F93CC(a,b,0); end=v->b-(b-a);v->b=end; a=v->a; count=(end-a)>>2; if((unsigned)n<(unsigned)count){cut=a+n*4;func_003F93CC(cut,end,0);v->b-=end-cut;}else func_001551C0(v,end,n-count,zero); }
void func_0023CAA0(O *o) { int n=(o->q-o->p)>>2; int z=0; float a=0,b=0,c=0; resize(&o->v0,n,&z);func_00202A50(&o->v1);func_00202BA0(&o->v1,n);resize(&o->v2,n,&a);resize(&o->v3,n,&b);resize(&o->v4,n,&c); }
