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
typedef struct { int count; int pad[3]; Elem elems[64]; } Alloc;
typedef struct LoopCtx { float negv[4]; void *p_slot; void *q_slot; void *sp_18; void *sp_1c; void *sp_20; void *sp_24; void *sp_28; } LoopCtx;

static inline void *alloc4(int bytes){
    if (bytes) { void *p = func_002B1FC0(bytes); if (p) return p; return func_003D2910(bytes); }
    { void *p = (void *)D_0040E618[-1]; if (!p) return func_00152D28(0); D_0040E618[-1] = *(unsigned int *)p; return p; }
}
static inline void dealloc(void *ptr, int n){
    if (n) { if (n * 4) func_002B2028(ptr); else { *(void **)ptr = (void *)D_0040E618[-1]; D_0040E618[-1] = (unsigned int)ptr; } }
}
static inline void push_back(Vec3 *v, void **value){
    if ((unsigned char *)v->end != (unsigned char *)v->cap) {
        if (v->end) *(void **)v->end = *value;
        v->end = (unsigned char *)v->end + 4;
    } else {
        func_0026FE08(v, v->end, value);
    }
}

void func_00239848(Vec3 *arg0) {
    LoopCtx ctx;
    void *a, *it, *v, *last, *dst, *begin, *end, *nw;
    void **resp;
    Vec3 *g, *vec, *w, *v1;
    Alloc *alloc;
    Elem *p, *q;
    float fx, fy, fz;
    int n, need, bytes, i, off;
    a = *(void **)arg0;
    it = *(void **)a;
    ctx.sp_20 = it;
    ctx.sp_1c = arg0;
    if (it == a) return;
    do {
        ctx.sp_24 = *(void **)((unsigned char *)ctx.sp_20 + 8);
        v = *(void **)((unsigned char *)ctx.sp_24 + 0x24);
        if (v != 0 && func_00239BB8(ctx.sp_1c, ctx.sp_24, 1)) {
            g = (Vec3 *)D_004264C0;
            ctx.sp_18 = 0;
            resp = &ctx.sp_18;
            if (*(void **)((unsigned char *)g + 4) == *(void **)(D_004264C4 + 4)) {
                alloc = (Alloc *)D_002AD5A8(0x510);
                vec = (Vec3 *)((unsigned char *)g + 4);
                ctx.sp_28 = &ctx.q_slot;
                p = alloc->elems;
                alloc->count = 0x40;
                fx = D_00426508[0]; fy = D_00426508[1]; fz = D_00426508[2];
                q = p; i = 0x3F;
                do {
                    q->x = fx; q->y = fy; q->z = fz; q->w = 0; q->id = -1; q++;
                    i--;
                } while (i != -1);
                ctx.p_slot = p;
                push_back((Vec3 *)((unsigned char *)g + 0x1C), &ctx.p_slot);
                begin = *(void **)((unsigned char *)g + 4);
                end = vec->end;
                n = ((int)end - (int)begin) >> 2;
                need = n + 0x40;
                if (((unsigned int)((int)vec->cap - (int)begin) >> 2) < (unsigned int)need) {
                    bytes = need << 2;
                    nw = alloc4(bytes);
                    func_003F93CC(nw, begin, n << 2);
                    dealloc(vec->begin, ((int)vec->cap - (int)vec->begin) >> 2);
                    vec->end = (unsigned char *)nw + (n << 2);
                    vec->begin = nw;
                    vec->cap = (unsigned char *)nw + bytes;
                }
                w = vec;
                off = 0; i = 0x3F;
                do {
                    ctx.q_slot = (unsigned char *)ctx.p_slot + off;
                    push_back(w, ctx.sp_28);
                    off += 0x14; i--;
                } while (i >= 0);
            }
            v1 = (Vec3 *)((unsigned char *)g + 4);
            v1->end = (unsigned char *)v1->end - 4;
            last = *(void **)v1->end;
            ctx.sp_18 = last;
            push_back((Vec3 *)((unsigned char *)g + 0x10), resp);
            ctx.negv[0] = -*(float *)((unsigned char *)v + 0);
            ctx.negv[1] = -*(float *)((unsigned char *)v + 4);
            ctx.negv[2] = -*(float *)((unsigned char *)v + 8);
            dst = ctx.sp_18;
            *(float *)((unsigned char *)dst + 0) = ctx.negv[0];
            *(float *)((unsigned char *)dst + 4) = ctx.negv[1];
            *(float *)((unsigned char *)dst + 8) = ctx.negv[2];
            *(float *)((unsigned char *)dst + 0xC) = -*(float *)((unsigned char *)v + 0xC);
            *(void **)((unsigned char *)ctx.sp_24 + 0x1C) = dst;
        }
        ctx.sp_20 = *(void **)ctx.sp_20;
    } while (ctx.sp_20 != *(void **)ctx.sp_1c);
}
