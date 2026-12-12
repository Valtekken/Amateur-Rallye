extern void *D_002AD5A8(s32);
extern void *func_00152D28(s32);
extern s32 func_00239BB8(void *, void *, s32);
extern void func_0026FE08(void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *func_003F93CC(void *, void *, s32);
extern u32 D_0040E618[];
extern unsigned char D_004264C0[];
extern unsigned char D_004264C4[];
extern float D_00426508[];

typedef struct { void *begin, *end, *cap; } Vec3;
typedef struct { float x, y, z; int w, id; } Elem;
typedef struct { int count; Elem elems[63]; } Alloc;
typedef struct LoopCtx { unsigned char _0[8]; float negv[4]; void *sp_18; void *sp_1c; void *sp_20; void *sp_24; void *sp_28; } LoopCtx;

static inline void *alloc4(int bytes){
    if (bytes) { void *p = func_002B1FC0(bytes); if (p) return p; return func_003D2910(bytes); }
    { void *p = (void *)D_0040E618[-1]; if (!p) return func_00152D28(0); D_0040E618[-1] = *(unsigned int *)p; return p; }
}
static inline void dealloc(void *ptr, int n){
    if (n) { if (n * 4) func_002B2028(ptr); else { *(void **)ptr = (void *)D_0040E618[-1]; D_0040E618[-1] = (unsigned int)ptr; } }
}
static inline void push_back(Vec3 *v, void *value){
    if ((unsigned char *)v->end != (unsigned char *)v->cap) {
        if ((unsigned char *)v->end) *(void **)v->end = value;
        v->end = (unsigned char *)v->end + 4;
    } else {
        func_0026FE08(v, v->end, &value);
    }
}

void func_00239848(Vec3 *arg0) {
    LoopCtx ctx;
    void *a, *b, *cur, *v;
    void *last, *dst, *curptr;
    a = *(void **)arg0;
    b = *(void **)a;
    ctx.sp_1c = arg0;
    ctx.sp_20 = b;
    if (b == a) return;
    do {
        cur = *(void **)((unsigned char *)b + 8);
        ctx.sp_24 = cur;
        v = *(void **)((unsigned char *)cur + 0x24);
        if (v != 0 && func_00239BB8(arg0, cur, 1)) {
            Vec3 *g = (Vec3 *)D_004264C0;
            unsigned char *pv = D_004264C4;
            ctx.sp_18 = 0;
            if (*(void **)((unsigned char *)g + 4) == *(void **)(pv + 4)) {
                Alloc *alloc = (Alloc *)D_002AD5A8(0x510);
                Elem *p = alloc->elems;
                Vec3 *vec = (Vec3 *)((unsigned char *)g + 4);
                Vec3 *vec2 = (Vec3 *)((unsigned char *)g + 0x1C);
                ctx.sp_28 = (void *)((unsigned char *)&ctx + 0x14);
                ctx.sp_18 = p;
                alloc->count = 0x40;
                { int i = 0x3F; Elem *q = p; do {
                    q->x = D_00426508[0]; q->y = D_00426508[1]; q->z = D_00426508[2]; q->w = 0; q->id = -1; q++;
                    i--;
                } while (i != -1); }
                push_back(vec2, p);
                {
                    int n = ((int)vec->end - (int)g->end) >> 2;
                    int need = n + 0x40;
                    unsigned int cap = (unsigned int)((int)vec->cap - (int)g->end) >> 2;
                    if (cap < (unsigned int)need) {
                        int bytes = need << 2;
                        void *nw = alloc4(bytes);
                        func_003F93CC(nw, g->end, n << 2);
                        dealloc(g->end, ((int)vec->cap - (int)g->end) >> 2);
                        vec->cap = (unsigned char *)nw + bytes;
                        vec->end = (unsigned char *)nw + (n << 2);
                        g->end = nw;
                    }
                }
                { int i = 0x3F; Elem *q = p; do {
                    push_back(vec, q);
                    q++; i--;
                } while (i >= 0); }
            }
            {
                Vec3 *v1 = (Vec3 *)((unsigned char *)g + 4);
                v1->end = (unsigned char *)v1->end - 4;
                last = *(void **)v1->end;
                ctx.sp_18 = last;
                push_back((Vec3 *)((unsigned char *)g + 0x10), ctx.sp_18);
            }
            {
                ctx.negv[0] = -*(float *)((unsigned char *)v + 0);
                ctx.negv[1] = -*(float *)((unsigned char *)v + 4);
                ctx.negv[2] = -*(float *)((unsigned char *)v + 8);
                dst = ctx.sp_18;
                *(float *)((unsigned char *)dst + 0) = ctx.negv[0];
                *(float *)((unsigned char *)dst + 4) = ctx.negv[1];
                *(float *)((unsigned char *)dst + 8) = ctx.negv[2];
                *(float *)((unsigned char *)dst + 0xC) = -*(float *)((unsigned char *)v + 0xC);
                curptr = ctx.sp_24;
                *(void **)((unsigned char *)curptr + 0x1C) = dst;
            }
        }
        b = *(void **)b;
        ctx.sp_20 = b;
        cur = *(void **)((unsigned char *)b + 8);
        ctx.sp_24 = cur;
    } while (b != ctx.sp_20);
}
