typedef struct { u32 data[20]; } F80;

typedef struct { F80 *begin; F80 *end; F80 *cap; } F80Vec;

typedef struct {
    F80Vec **begin;
    F80Vec **end;
    F80Vec **cap;
    void *ptrC;
} OuterVec;

extern void D_002AD390(void *);
extern void func_001FC9D0(void *, s32);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static __inline__ void free_f80vec(F80Vec *v) {
    F80 *cap = v->cap;
    F80 *begin = v->begin;
    s32 n = cap - begin;
    if (n) {
        s32 size = n * sizeof(F80);
        if (size) {
            func_002B2028(begin);
        } else {
            *(u32 *)begin = D_0040E618[-1];
            D_0040E618[-1] = (u32)begin;
        }
    }
}

static __inline__ void destroy_f80vec(F80Vec *v) {
    F80 *p;
    for (p = v->begin; p < v->end; p++) {}
    free_f80vec(v);
}

void func_001FD910(OuterVec *arg0, s32 arg1) {
    if (arg0->begin != arg0->end) {
        F80Vec **p = arg0->begin;
        do {
            F80Vec *e = *p;
            if (e != NULL) {
                destroy_f80vec(e);
                D_002AD390(e);
            }
            p++;
        } while (p != arg0->end);
    }

    if (arg0->ptrC != NULL) {
        func_001FC9D0(arg0->ptrC, 3);
    }

    {
        F80Vec **cap = arg0->cap;
        F80Vec **begin = arg0->begin;
        s32 n = cap - begin;
        if (n) {
            s32 size = n * sizeof(F80Vec *);
            if (size) {
                func_002B2028(begin);
            } else {
                *(u32 *)begin = D_0040E618[-1];
                D_0040E618[-1] = (u32)begin;
            }
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
