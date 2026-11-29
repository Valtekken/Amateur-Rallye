extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);

typedef struct {
    char pad0[0x20];
    f32 v0, v4, v8;
    char pad2c[0x24];
    f32 w0, w4, w8;
} Obj;

typedef struct {
    char pad0[0xC];
    void *obj;
    u32 flag;
    char pad14[4];
    f32 scale;
    f32 a0, a4, a8;
    f32 b0, b4, b8;
    char pad34[4];
    f32 c0, c4, c8;
    u32 cnan;
    char pad44[4];
    f32 d0, d4, d8;
    f32 e0, e4, e8, eC;
    u32 enan;
    f32 f0, f4, f8;
} Ctx;

void func_00244788(Ctx *a) {
    if (a->flag != 0) {
        Obj *o;
        f32 s, p, q, r, h, dot;
        u32 nan = 0xFFFFFFFFU;
        if (a->obj == 0) {
            a->obj = func_0021E9C0(func_0021F4B0(), (char *)a + 8);
        }
        o = (Obj *)a->obj;
        if (o != 0) {
            a->a0 = o->w0;
            a->a4 = o->w4;
            a->a8 = o->w8;
            a->b0 = o->v0;
            a->b4 = o->v4;
            a->b8 = o->v8;
        }
        s = a->scale;
        p = a->b0 * s;
        q = a->b4 * s;
        r = a->b8 * s;
        h = 0.5f;
        a->d0 = a->a0 - p * h;
        a->d4 = a->a4 - q * h;
        a->d8 = a->a8 - r * h;
        p = a->b0 * s;
        q = a->b4 * s;
        r = a->b8 * s;
        a->f0 = a->a0 + p * h;
        a->f4 = a->a4 + q * h;
        a->f8 = a->a8 + r * h;
        a->c0 = -a->b0;
        a->c4 = -a->b4;
        a->c8 = -a->b8;
        dot = a->b0 * a->f0 + a->b4 * a->f4 + a->b8 * a->f8;
        a->c8 = dot;
        a->cnan = nan;
        a->e0 = a->b0;
        a->e4 = a->b4;
        a->e8 = a->b8;
        a->eC = -dot;
        a->enan = nan;
        a->flag = 0;
    }
}
