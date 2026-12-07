extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern void *func_001D4010(void *);
extern void func_001D2CD8(void *, void *);
extern void func_001D2488(void *, void *);
extern void func_001EAE78(void *, void *, void *);
extern char D_0044DD18[];

typedef struct { int a; void *b; } Locals;
typedef struct { int x; void *str; } Pair;
typedef struct { Pair *start, *end, *cap; } Vec;
typedef struct { int a, b, c, d; char *vt; Vec v; int name; } Obj;

void *func_001E22E8(void *arg0, void *arg1, void *arg2) {
    Locals l;
    void **ps;
    Obj *o = D_002AD408(0x24);
    Vec *v = &o->v;

    o->c = 0;
    o->d = 0;
    o->vt = D_0044DD18;
    o->b = 0;
    o->a = 0;
    v->start = 0;
    v->end = 0;
    v->cap = 0;
    o->name = *(int *)((char *)arg0 + 0x48);

    l.a = *(int *)((char *)arg0 + 0x24);
    l.b = 0;
    ps = &l.b;
    func_001D2CD8(ps, func_001D4010(arg1));
    {
        Pair *e = v->end;
        if (e != v->cap) {
            if (e) {
                e->x = l.a;
                func_001D2488(&e->str, ps);
            }
            v->end = (Pair *)((char *)v->end + 8);
        } else {
            func_001EAE78(v, e, &l);
        }
    }
    D_002AD390(l.b);

    l.a = *(int *)((char *)arg0 + 0x44);
    l.b = 0;
    func_001D2CD8(ps, func_001D4010(arg2));
    {
        Pair *e = v->end;
        if (e != v->cap) {
            if (e) {
                e->x = l.a;
                func_001D2488(&e->str, ps);
            }
            v->end = (Pair *)((char *)v->end + 8);
        } else {
            func_001EAE78(v, e, &l);
        }
    }
    D_002AD390(l.b);
    return o;
}
