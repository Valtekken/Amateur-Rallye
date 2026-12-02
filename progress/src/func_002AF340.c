extern s32 func_002AF270(void *);
extern void *func_002B1FC0(s32);
extern void func_002AF2B8(void *, void *, u32 *, s32 *);
extern s32 *func_002AF008(void *, s32);

typedef struct { s32 a; s32 b; void *c; void *list; s32 count; void *e; } Obj;
typedef struct { u32 a; s32 b; u32 c; s32 d; u32 lo; s32 hi; } Local;

void func_002AF340(Obj *o) {
    void **p;
    s32 n;
    s32 size;
    Local sp;

    if (o->list) {
        p = (void **)o->list;
        n = 0;
        while (*p) {
            n += func_002AF270(*p);
            p++;
        }
    } else {
        n = func_002AF270(o->c);
    }

    size = n * 4;
    o->count = n;

    sp.a = (u32)func_002B1FC0(size);
    sp.c = (u32)func_002B1FC0(size);
    sp.b = 0;
    sp.d = 0;

    sp.lo = 0xFFFFFFFFu;
    sp.hi = 0;

    if (o->list) {
        p = (void **)o->list;
        while (*p) {
            func_002AF2B8(*p, &sp, &sp.lo, &sp.hi);
            p++;
        }
    } else {
        func_002AF2B8(o->c, &sp, &sp.lo, &sp.hi);
    }

    {
        void *r = func_002AF008(&sp, n);
        o->list = r;
        o->a = sp.lo;
        o->b = sp.hi;
    }
}
