extern void func_002B2028(void*);
extern char D_0040E618[];
extern char D_0048DDE8[];
extern char D_00473A18[];
extern char D_00474288[];

typedef struct { char *begin, *end, *cap; } L;

static inline void clean(L *l, s32 stride, u32 magic) {
    char *e = l->end, *p = l->begin;
    char *b, *c;
    s32 n;
    if (p < e) { do { p += stride; } while (p < e); }
    b = l->begin; c = l->cap;
    n = (s32)((u32)(c - b) * magic) >> 2;
    if (n) {
        if (n * stride) func_002B2028(b);
        else { char *q = D_0040E618; *(void **)b = *(void **)(q - 4); *(void **)(q - 4) = b; }
    }
}

void func_0019AA60(void) {
    char *g = D_0048DDE8;
    *(void **)(g + 4) = D_00473A18;
    clean((L *)(g + 0x34), 0x1C, 0xB6DB6DB7u);
    clean((L *)(g + 0x28), 0x2C, 0xBA2E8BA3u);
    *(void **)(g + 4) = D_00474288;
}
