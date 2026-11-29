extern void func_002C51B8(void *, void *, void *);
extern void func_001565D0(void *, void *, void *);
extern void func_002C54D8(void *, void *, void *, void *, s32);

typedef struct { f32 x, y; } P;
typedef struct { P *b, *e, *c; } V;
typedef struct { u64 a, b, c; } __attribute__((packed)) U24;
typedef struct {
    s32 f00; f32 f04;
    V v8;
    V v14;
    V v20;
    union {
        struct { f32 p[6]; } pf;
        struct { f32 f2C; s32 f30, f34, f38, f3C, f40; } si;
    } u;
} D;

static inline void grow(D *d) {
    s32 n = (s32)(d->v20.e - d->v20.b);
    if (n >= d->u.si.f40) return;
    d->u.si.f3C = n;
    V *v = &d->v8;
    P *p = v->e;
    if (p != v->c) {
        if (p != 0) {
            *(U24 *)p = *(U24 *)&d->u;
            p = v->e;
        }
        v->e = p + 3;
    } else {
        func_002C51B8(v, p, &d->u);
    }
    func_002C54D8(&d->v14, d->v14.e, d->v20.b, d->v20.e, 0);
}

static inline void push(D *d, P *a) {
    V *v = &d->v20;
    P *p = v->e;
    if (p != v->c) {
        if (p != 0) {
            p->x = a->x; p->y = a->y;
            p = v->e;
        }
        v->e = p + 1;
    } else {
        func_001565D0(v, p, a);
    }
}

static inline void trunc(D *d) {
    V *v = &d->v20;
    P *p = v->e;
    if (d->v20.b < p) {
        P *q = d->v20.b + 1;
        while (q < p) q++;
        v->e = p - (p - d->v20.b);
    }
}

void func_0032F118(void *this_, P *a1, P *a2, P *a3, P *a4) {
    D *d = *(D **)((char *)this_ + 0x468);
    grow(d);
    trunc(d);
    d->u.si.f34 = 3;
    d->u.si.f30 = d->f00;
    d->u.si.f40 = 4;
    d->u.si.f38 = (s32)(d->v14.e - (P *)((char *)d + 0x14));
    d->u.pf.p[0] = d->f04;
    push(d, a1);
    push(d, a2);
    push(d, a3);
    push(d, a4);
    grow(d);
    trunc(d);
}
