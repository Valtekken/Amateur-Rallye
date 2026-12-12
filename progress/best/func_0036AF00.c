typedef struct { int a[12]; } Elem;
typedef struct { Elem *begin, *end, *cap; } Vec;
typedef struct VT { int a, b; short off; short pad; void (*destroy)(void *, int); } VT;
typedef struct Ref { int count; VT *vt; } Ref;
typedef struct Obj {
    void *f0;
    void *f4;
    int f8;
    int fC;
    int f10;
    Ref *r14;
    Ref *r18;
    Ref *r1C;
    int f20;
    int f24;
    int f28;
    int f2C;
    Vec *vec;
} Obj;
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void *D_0040E618;

static inline void release(Ref *p) { if (p && --p->count == 0) p->vt->destroy((char *)p + p->vt->off, 3); }

void func_0036AF00(Obj *o)
{
    Vec *p = o->vec;
    if (p != 0) {
        Elem *begin = p->begin;
        Elem *end = p->end;
        Elem *it = begin;
        int count;
        if (it < end) {
            do { it++; } while (it < end);
        }
        count = p->cap - begin;
        if (count != 0) {
            if (count * 0x30 != 0) {
                func_002B2028(begin);
            } else {
                void **base = (void **)&D_0040E618;
                *(void **)begin = base[-1];
                base[-1] = begin;
            }
        }
        D_002AD390(p);
    }
    o->vec = 0;

    if (o->r14) { release(o->r14); o->r14 = 0; }
    if (o->r18) { release(o->r18); o->r18 = 0; }
    if (o->r1C) { release(o->r1C); o->r1C = 0; }

    o->f10 = -1;
    o->f4 = (void *)-1;
    o->f24 = 0;
    o->f8 = -1;
    o->fC = -1;
    o->f0 = (void *)-1;
}
