typedef struct { short *begin,*end,*cap; int a; float x,y,z; int m[4]; unsigned short h; int i; } V;
extern void *func_00152D28(unsigned);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void func_003F93CC(void*, const void*, unsigned);
extern u32 D_0040E618[];
static inline void *alloc(unsigned z){void*q=func_002B1FC0(z);if(!q)q=func_003D2910(z);return q;}
static inline void *zeroalloc(void){int*q=(int*)D_0040E618[-1];if(!q)return func_00152D28(0);D_0040E618[-1]=*q;return q;}
V *func_0021DC88(V*a,V*b){unsigned n,bytes;short*p;int diff;
n=b->end-b->begin;a->begin=0;a->end=0;a->cap=0;
if(n){bytes=n*2;if(bytes)p=alloc(bytes);else p=zeroalloc();}else{p=0;bytes=0;}
a->begin=p;a->end=p;a->cap=(short*)((char*)p+bytes);
diff=(char*)b->end-(char*)b->begin;func_003F93CC(p,b->begin,(diff>>1)*2);a->end=(short*)((char*)p+diff);
a->a=b->a;
a->x=b->x;a->y=b->y;a->z=b->z;
__builtin_memcpy(a->m,b->m,16);
a->h=b->h;a->i=b->i;
return a;}
