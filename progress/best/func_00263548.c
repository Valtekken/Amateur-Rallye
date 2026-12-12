extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_0021E9C0(void *, void *);
extern int func_0021F4B0(int);
extern void func_001577C8(void *, void *, void *);

typedef struct { s32 x; f32 f1, f2, f3, f4, f5, f6, f7; } Elem;
typedef struct { char *begin, *end; } Vec2;
typedef struct { void **begin, **end, **cap; } Vec;
typedef struct { s32 id; s32 pad[3]; } Key;

void func_00263548(Vec *a, Vec2 *b) {
    Elem local;
    Key key;
    s32 id;
    void *t30, *t34, *r2;
    void *r1;
    int i;

    if (((b->end - b->begin) >> 5) == 0) return;
    for (i = 0; i < ((b->end - b->begin) >> 5); i++) {
        Elem *e = (Elem *)(b->begin + (i << 5));
        float *src = &e->f1;
        float *dst = &local.f1;
        id = e->x;
        local.x = id;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        local.f4 = e->f4;
        local.f5 = e->f5;
        local.f6 = e->f6;
        local.f7 = e->f7;
        r1 = (void *)func_0021F4B0(id);
        key.id = local.x;
        r2 = func_0021E9C0(r1, &key);
        t30 = r2;
        if (t30) {
            if (a->end != a->cap) {
                if (a->end) *a->end = r2;
                a->end++;
            } else {
                func_001577C8(a, a->end, &t30);
            }
        } else {
            t34 = func_0021E290(D_002AD408(0x7C));
            if (a->end != a->cap) {
                if (a->end) *a->end = t34;
                a->end++;
            } else {
                func_001577C8(a, a->end, &t34);
            }
        }
    }
}
