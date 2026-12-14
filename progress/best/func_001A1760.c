extern u32 D_0040E618[];
extern char D_00473368[];
extern char D_0044DCD8[];
extern void D_002AD390(void *);
extern void D_002AD530(void *);
extern void func_002B2028(void *);

typedef struct {
    void **begin;
    void **end;
    void **cap;
} Vec;

typedef struct {
    char pad[8];
    void *vt;
    char pad2[0x18];
    void *arr24;
    Vec v28;
    Vec v34;
    Vec v40;
    Vec v4c;
    Vec v58;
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

static __inline__ void destroy(Vec *v) {
    void **p;
    void **end;
    end = v->end;
    for (p = v->begin; p < end; p++) {
    }
    free_vec(v);
}

void func_001A1760(Obj *a, s32 flags) {
    s32 f;
    Vec *v4c;
    Vec *v40;
    Vec *v34;
    Vec *v28;
    void *base;

    base = D_0044DCD8;
    a->vt = D_00473368;

    if (a->arr24 != 0) {
        s32 count = ((s32 *)a->arr24)[-4];
        char *start = (char *)a->arr24;
        char *end = start + count * 12;
        if (start != end) {
            end = end - 12;
            while (start != end) {
                end = end - 12;
            }
        }
        D_002AD530(start - 0x10);
    }

    f = flags & 1;
    v4c = &a->v4c;
    v40 = &a->v40;
    v34 = &a->v34;
    v28 = &a->v28;

    destroy(&a->v58);
    destroy(v4c);
    destroy(v40);
    destroy(v34);
    destroy(v28);

    a->vt = base;
    if (f) {
        D_002AD390(a);
    }
}
