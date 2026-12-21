typedef struct { int *begin, *end, *cap; } Vec;

typedef struct {
    unsigned count;
    int unk4;
    int unk8;
    int unkC;
    Vec v1;
    int unk1C;
    Vec v2, v3, v4, v5, v6, v7, v8, v9;
} Obj;

typedef struct { int pad[4]; int unk10; } B;

extern int func_003F93CC(void *, void *, int);
extern void func_001551C0(Vec *, void *, unsigned, void *);
extern void func_00278FA8(Vec *, void *, unsigned, void *);

static inline void resizeP(Vec *v, unsigned n, void *zero) {
    int *end = v->end;
    int size = end - v->begin;
    if (n < (unsigned)size) {
        int *p = (int *)((n * 4) + (unsigned)v->begin);
        func_003F93CC(p, end, 0);
        v->end = (int *)((char *)v->end - ((char *)end - (char *)p));
    } else
        func_00278FA8(v, end, n - size, zero);
}

static inline void resize(Vec *v, unsigned n, void *zero) {
    int *end = v->end;
    int size = end - v->begin;
    if (n < (unsigned)size) {
        int *p = (int *)((n * 4) + (unsigned)v->begin);
        func_003F93CC(p, end, 0);
        v->end = (int *)((char *)v->end - ((char *)end - (char *)p));
    } else
        func_001551C0(v, end, n - size, zero);
}

void func_00269200(Obj *o, B *val) {
    int i, n, found;
    int z0; float z4, z8, zC; int z10, z14, z18, z1C, z20;

    found = 0;
    n = o->v1.end - o->v1.begin;
    for (i = 0; i < n; i++) {
        if (o->v1.begin[i] == (int)val) {
            if (&o->v1.begin[i + 1] != o->v1.end)
                func_003F93CC(&o->v1.begin[i], &o->v1.begin[i + 1],
                              (o->v1.end - &o->v1.begin[i + 1]) * 4);
            o->v1.end--;
            found = 1;
            i = n;
        }
    }
    if (!found) return;
    o->count--;
    z0 = 0;
    resizeP(&o->v1, o->count, &z0);
    o->unk4 -= val->unk10;
    z4 = 0.0f; resize(&o->v2, o->unk4, &z4);
    z8 = 0.0f; resize(&o->v3, o->unk4, &z8);
    zC = 0.0f; resize(&o->v4, o->unk4, &zC);
    z10 = 0; resize(&o->v5, o->unk4, &z10);
    z14 = 0; resize(&o->v6, o->unk4, &z14);
    z18 = 0; resize(&o->v7, o->unk4, &z18);
    z1C = 0; resize(&o->v8, o->unk4, &z1C);
    z20 = 0; resize(&o->v9, o->unk4, &z20);
}
