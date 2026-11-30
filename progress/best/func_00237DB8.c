typedef struct N { void *f0; struct N **f4; s32 f8; } N;
typedef struct L { void *f0; void *f4; s32 f8; } L;
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
static inline void *raw(unsigned size){void *r=func_002B1FC0(size);if(r==0)return func_003D2910(size);return r;}

void func_00237DB8(N **out,s32 v){
    L loc;
    N * volatile a=*out;
    N *p=raw(12);
    if(p!=0)p->f8=v;
    p->f0=a;
    p->f4=a->f4;
    *a->f4=p;
    a->f4=p;
    loc.f0=p;
}
