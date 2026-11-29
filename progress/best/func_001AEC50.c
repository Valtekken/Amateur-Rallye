extern u32 D_0040E618[];
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, s32);
extern char D_00473C10[];
extern char D_0044DCD8[];

typedef struct { void **begin; void **end; void **cap; } Vec;
typedef struct {
    u8 pad0[8];
    void *vt;
    u8 padC[0x2C];
    Vec v38;
    Vec v44;
    Vec v50;
    Vec v5C;
    Vec v68;
    u8 pad74[0x14];
    Vec v88;
    u32 a94; u32 a98; u32 a9C; u32 aA0; u32 aA4;
    u32 aA8; u32 aAC;
} Obj;

static __inline__ void free_vec(Vec *v) {
    void **cap = v->cap;
    void **begin = v->begin;
    s32 n = cap - begin;
    if (n != 0) {
        s32 size = n << 2;
        if (size != 0) {
            func_002B2028(begin);
        } else {
            *(void **)begin = (void *)D_0040E618[-1];
            D_0040E618[-1] = (u32)begin;
        }
    }
}

void func_001AEC50(Obj *a, s32 flags) {
    Vec *p38 = &a->v38;
    Vec *p44 = &a->v44;
    Vec *p50 = &a->v50;
    Vec *p5C = &a->v5C;
    Vec *p68 = &a->v68;
    void **b, **e;
    s32 d;

    a->vt = D_00473C10;

    b = p38->begin; e = p38->end; func_003F93CC(b, e, 0); d = (char *)e - (char *)b; p38->end = (void **)((char *)p38->end - d);
    b = p44->begin; e = p44->end; func_003F93CC(b, e, 0); d = (char *)e - (char *)b; p44->end = (void **)((char *)p44->end - d);
    b = p50->begin; e = p50->end; func_003F93CC(b, e, 0); d = (char *)e - (char *)b; p50->end = (void **)((char *)p50->end - d);
    b = p5C->begin; e = p5C->end; func_003F93CC(b, e, 0); d = (char *)e - (char *)b; p5C->end = (void **)((char *)p5C->end - d);
    b = p68->begin; e = p68->end; func_003F93CC(b, e, 0); d = (char *)e - (char *)b; p68->end = (void **)((char *)p68->end - d);

    a->aAC = 0;
    a->aA8 = 0;

    {
        Vec *v = &a->v88;
        void **p;
        for (p = v->begin; p < v->end; ++p) {}
        free_vec(v);
    }
    free_vec(p68);
    free_vec(p5C);
    free_vec(p50);
    free_vec(p44);
    free_vec(p38);

    a->vt = D_0044DCD8;
    if (flags & 1) D_002AD390(a);
}
