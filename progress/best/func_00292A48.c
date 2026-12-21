typedef struct { f32 x, y, z, w; } Vec4;

typedef struct {
    u8 pad00[0x20];
    Vec4 a, b, c, d;
    s32 e;
    u8 pad64[0xC];
    u64 f;
} SubObj;

typedef struct {
    s32 flags;
    u8 pad04[0x4C];
    SubObj *sub;
    u8 pad54[4];
    s32 s58;
    u8 pad5C[0x10];
    s8 s6C;
    u8 pad6D[7];
    s32 s74;
} Obj;

typedef struct {
    u8 pad00[0x20];
    Vec4 a, b, c, d;
    s32 e;
    u8 pad68[0x10];
    u64 f;
    u8 pad80[8];
    u32 g;
} O2;

typedef struct { void *p; s32 n; } SrcEntry;

typedef struct {
    SrcEntry e[4];
    u8 pad20[8];
    s32 tag28;
    u8 pad2C[4];
    u8 pad30[8];
    s32 f38;
    u32 bits3C;
    u32 bits40;
    u32 bits44;
    u8 pad48[8];
    Vec4 v50, v60, v70, v80;
    Vec4 v90, vA0, vB0, vC0;
    s8 d0;
    s8 d1;
    u8 padD2[2];
    s32 d4;
} Src;

typedef struct {
    u8 pad00[0x20];
    s16 off;
    u8 pad22[2];
    void (*fn)(void *, void *);
} Vtbl;

extern void *D_002AD408(s32);
extern void *func_0021E290(void *);
extern void func_0021E740(void *, s8);
extern void func_00262F88(void *, void *);
extern void func_0021E748(void *, void *);
extern void *func_00205BF8(void *);
extern void func_002062A8(void *, void *);
extern void func_00205CE0(void *, s32);
extern void func_0021E540(void *, void *);
extern void *func_001FC760(void);
extern void *func_001FC4C0(void *, void *);
extern void func_0021E620(void *, s32, void *);

void *func_00292A48(void *unused, Src *src)
{
    Obj *obj;
    O2 *o2;
    SubObj *sub;
    SrcEntry *e;
    void *r;
    void *ctx;
    Vtbl *vt;
    s32 i, tag;
    f32 *s0, *s1, *s2, *s3;
    f32 *d0, *d1, *d2, *d3;

    obj = func_0021E290(D_002AD408(0x7C));
    func_0021E740(obj, src->d0);

    if (src->d4 < 0)
        obj->s74 = 0;
    else
        obj->s74 = src->d4;

    func_00262F88(obj->sub, &src->pad2C);
    func_0021E748(obj, &src->pad20);
    obj->s6C = src->d1;

    sub = obj->sub;
    s0 = &src->v50.x;
    s1 = &src->v60.x;
    s2 = &src->v70.x;
    d0 = &sub->a.x;
    d1 = &sub->b.x;
    d2 = &sub->c.x;
    s3 = &src->v80.x;
    d3 = &sub->d.x;

    d0[0] = s0[0]; d0[1] = s0[1]; d0[2] = s0[2]; d0[3] = s0[3];
    d1[0] = s1[0]; d1[1] = s1[1]; d1[2] = s1[2]; d1[3] = s1[3];
    d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
    d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2]; d3[3] = s3[3];

    tag = src->tag28;
    obj->s58 = ((src->bits3C >> 5) & 1) ? -1 : 0;
    obj->flags = (obj->flags & ~1) | ((src->bits3C >> 1) & 1);

    if (src->bits44 & 1)
        obj->sub->e = 1;
    else
        obj->sub->e = 0;

    obj->sub->f = (obj->sub->f & 0xBFFFFFFFFULL) | ((u64)((src->bits44 >> 2) & 1) << 34);
    obj->sub->f = (obj->sub->f & 0x2FFFFFFFFULL) | ((u64)((src->bits44 >> 3) & 1) << 32);
    obj->sub->f = (obj->sub->f & 0x5FFFFFFFFULL) | ((u64)((src->bits44 >> 4) & 1) << 33);

    if (tag == 1) {
        o2 = func_00205BF8(D_002AD408(0x90));
        func_002062A8(o2, &src->pad30);
        func_00205CE0(o2, src->f38);

        s0 = &src->v90.x;
        s1 = &src->vA0.x;
        s2 = &src->vB0.x;
        d0 = &o2->a.x;
        d1 = &o2->b.x;
        d2 = &o2->c.x;
        s3 = &src->vC0.x;
        d3 = &o2->d.x;

        d0[0] = s0[0]; d0[1] = s0[1]; d0[2] = s0[2]; d0[3] = s0[3];
        d1[0] = s1[0]; d1[1] = s1[1]; d1[2] = s1[2]; d1[3] = s1[3];
        d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
        d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2]; d3[3] = s3[3];

        o2->f = (o2->f & ~4ULL) | ((u64)((src->bits40 >> 2) & 1) << 2);
        o2->f = (o2->f & ~1ULL) | ((u64)((src->bits40 >> 3) & 1));
        o2->f = (o2->f & ~2ULL) | ((u64)((src->bits40 >> 4) & 1) << 1);

        if ((src->bits40 & 1) != (u32)tag)
            o2->e = 0;
        else if ((o2->g >> 6) & 1)
            o2->e = 2;
        else
            o2->e = 1;
        o2->g++;

        func_0021E540(obj, o2);
    }

    ctx = *(void **)func_001FC760();
    for (i = 0, e = src->e; i < 4; i++, e++) {
        if (e->p) {
            r = func_001FC4C0(ctx, e);
            if (r) {
                if (e->n) {
                    vt = (Vtbl *)*(void **)((char *)r + 8);
                    vt->fn((char *)r + vt->off, obj);
                }
                func_0021E620(obj, i, r);
            }
        }
    }
    return obj;
}
