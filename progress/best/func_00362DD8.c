typedef struct { int x[12]; } E; /* 0x30 bytes */
typedef struct { E *begin; E *end; E *cap; } V;
typedef struct { int unk0; V *v; int unk8; int unkC; int unk10; int flag14; } A;

extern void *D_002AD408(int);
extern void *func_00152D28(unsigned);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern E *func_00368390(E *, E *, E *, int);
extern u32 D_0040E618[];

static inline void *alloc(unsigned z) {
    void *q = func_002B1FC0(z);
    if (!q) {
        q = func_003D2910(z);
    }
    return q;
}

static inline void *za(void) {
    u32 *q = (u32 *)D_0040E618[-1];
    if (!q) {
        return func_00152D28(0);
    }
    D_0040E618[-1] = *q;
    return q;
}

void func_00362DD8(A *a) {
    V *src;
    V *dst;
    int n;
    unsigned size;
    E *p;
    volatile int allocator;

    src = a->v;
    if (src == 0) {
        return;
    }
    if (a->flag14 != 0) {
        return;
    }
    dst = (V *)D_002AD408(0xC);
    src = a->v;
    dst->begin = 0;
    dst->end = 0;
    n = src->end - src->begin;
    dst->cap = 0;
    if (n != 0) {
        size = n * 0x30;
        if (size != 0) {
            p = (E *)alloc(size);
        } else {
            p = (E *)za();
        }
    } else {
        p = 0;
    }
    dst->begin = p;
    dst->end = p;
    dst->cap = p + n;
    dst->end = func_00368390(src->begin, src->end, p, 0);
    a->flag14 = 1;
    a->v = dst;
}
