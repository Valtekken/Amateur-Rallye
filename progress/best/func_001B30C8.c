extern void func_002B2028(void *);
extern void func_001B22F8(void *, s32);
extern char D_0040E618[];
extern char D_00473168[];

typedef struct { char *begin; char *end; char *cap; } Vec;

static inline void free_2c(Vec *v) {
    char *p = v->begin;
    char *e = v->end;
    char *b;
    char *c;
    s32 n;
    if (p < e) {
        do { p += 0x2C; } while (p < e);
    }
    b = v->begin;
    c = v->cap;
    n = (s32)((u32)(c - b) * 0xBA2E8BA3) >> 2;
    if (n != 0) {
        if (n * 0x2C) {
            func_002B2028(b);
        } else {
            char *q = D_0040E618;
            *(void **)b = *(void **)(q - 4);
            *(void **)(q - 4) = b;
        }
    }
}

static inline void free_38(Vec *v) {
    char *p = v->begin;
    char *e = v->end;
    char *b;
    char *c;
    s32 n;
    if (p < e) {
        do { p += 0x38; } while (p < e);
    }
    b = v->begin;
    c = v->cap;
    n = (s32)((u32)(c - b) * 0xB6DB6DB7) >> 3;
    if (n != 0) {
        if (n * 0x38) {
            func_002B2028(b);
        } else {
            char *q = D_0040E618;
            *(void **)b = *(void **)(q - 4);
            *(void **)(q - 4) = b;
        }
    }
}

static inline void free_4(Vec *v) {
    char *p = v->begin;
    char *e = v->end;
    char *b;
    char *c;
    s32 n;
    if (p < e) {
        do { p += 4; } while (p < e);
    }
    b = v->begin;
    c = v->cap;
    n = (s32)(c - b) >> 2;
    if (n != 0) {
        if (n << 2) {
            func_002B2028(b);
        } else {
            char *q = D_0040E618;
            *(void **)b = *(void **)(q - 4);
            *(void **)(q - 4) = b;
        }
    }
}

void func_001B30C8(void *obj, s32 arg1) {
    char *o = (char *)obj;
    Vec *v108 = (Vec *)(o + 0x108);
    Vec *vf8;
    Vec *vec;
    Vec *ve0;

    *(void **)(o + 0xDC) = D_00473168;
    free_2c(v108);

    vf8 = (Vec *)(o + 0xF8);
    vec = (Vec *)(o + 0xEC);
    ve0 = (Vec *)(o + 0xE0);
    free_38(vf8);
    free_38(vec);
    free_4(ve0);

    func_001B22F8(obj, arg1);
}
