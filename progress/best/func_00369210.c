typedef struct VT { int a, b; short off; short pad; void (*destroy)(void *, int); } VT;
typedef struct Ref { int count; VT *vt; } Ref;
typedef struct Obj {
    int f00, f04, f08, f0C, f10;
    Ref *r14;
    Ref *r18;
    Ref *r1C;
    int f20;
    int f24;
    int f28;
    char pad2C[0x44];
    int f70, f74, f78;
} Obj;

static inline void release(Ref *p) { if (--p->count == 0) p->vt->destroy((char *)p + p->vt->off, 3); }

static inline void assign(Ref **dst, Ref **src)
{
    Ref *old = *dst;
    if (old != *src) {
        if (old) release(old);
        old = *src;
        *dst = old;
        if (old) old->count++;
    }
}

Obj *func_00369210(Obj *dst, Obj *src)
{
    dst->f08 = src->f08;
    dst->f0C = src->f0C;
    dst->f10 = src->f10;
    dst->f00 = src->f00;
    dst->f04 = src->f04;
    dst->f24 = src->f24;
    dst->f28 = src->f28;

    assign(&dst->r14, &src->r14);
    assign(&dst->r18, &src->r18);
    assign(&dst->r1C, &src->r1C);

    dst->f70 = src->f70;
    dst->f74 = src->f74;
    dst->f78 = src->f78;
    return dst;
}
