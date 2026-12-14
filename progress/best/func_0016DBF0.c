extern f32 D_00479C98;
extern f32 D_00479C9C;

typedef struct { int a,b,c; } V;
typedef struct { int a,b; V v1,v2,v3,v4,v5,v6; float f,g; int q,r; } T;

static inline void init(V *v){ v->a=0; v->c=(v->b=0); }

T *func_0016DBF0(T *p) {
    volatile int stack[24];
    p->a=0; p->b=0;
    init(&p->v1); init(&p->v2); init(&p->v3);
    p->q = -1;
    init(&p->v4); init(&p->v5); init(&p->v6);
    p->f = D_00479C98 * D_00479C9C;
    p->g = 0.00001f;
    p->r = -1;
    p->a = 0;
    return p;
}
