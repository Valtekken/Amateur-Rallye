extern void func_003F93CC(void *, void *, s32);
extern s32 func_00244A58(void *, void *);
extern void func_001CAB58(void *, void **, void **);
extern s32 func_00244CF8(void *, void *, f32 *, f32 *, f32 *, void *, void *, void *);
extern void func_0023AA30(s32, void *, void *, void *, f32 *, void *, void *, void *, f32, f32, f32, f32, s32, s32);
extern u8 D_00426508[];

typedef struct { void *p0, *p4, *p8, *pC; } Vec;
typedef struct { void *p0, *p4; s32 p8; void *pC; } A2;
typedef struct { void *p0; } A1;

s32 func_0024BBE0(Vec *v, A1 *arg1, A2 *arg2, s32 arg3) {
    f32 sp[0x2D];
    s32 i, n, m;
    void *item, *p, *n9, *n10, *p16;
    f32 x, y, z, d, e, f, a, len, f14, f15;
    void *sp70;

    func_003F93CC(v->p0, v->p4, 0);
    v->p4 = (void *)((u8 *)v->p4 - ((u8 *)v->p4 - (u8 *)v->p0));
    func_003F93CC(v->pC, v->p4, 0);
    v->p4 = (void *)((u8 *)v->p4 - ((u8 *)v->p4 - (u8 *)v->pC));
    n = (s32)((u8 *)v->p4 - (u8 *)v->p0) >> 2;
    i = 0;
    if (n > 0) {
        do {
            item = *(void **)((u8 *)v->p0 + i * 4);
            sp70 = item;
            if (func_00244A58(arg1, *(void **)((u8 *)item + 0xC)) != 0) {
                if (arg3 != 0) {
                    if (v->p4 != v->p8) {
                        if (v->p4 != NULL) *(void **)v->p4 = item;
                        v->p4 = (u8 *)v->p4 + 4;
                    } else func_001CAB58(v, (void **)v->p4, (void **)&sp70);
                }
            }
            i++;
        } while (i < n);
    }
    if (arg3 == 0) return 0;
    m = (s32)((u8 *)v->p4 - (u8 *)v->p0) >> 2;
    i = 0;
    while (i < m) {
        p16 = *(void **)((u8 *)v->p0 + i * 4);
        n9 = (u8 *)arg2 + 0x2C;
        n10 = *(void **)arg1;
        p = *(void **)((u8 *)p16 + 0xC);
        x = *(f32 *)p - *(f32 *)((u8 *)n9 + 0xA0);
        y = *(f32 *)((u8 *)p + 4) - *(f32 *)((u8 *)n9 + 0xA4);
        z = *(f32 *)((u8 *)p + 8) - *(f32 *)((u8 *)n9 + 0xA8);
        sp[0x10] = x; sp[0x11] = y; sp[0x12] = z;
        d = *(f32 *)((u8 *)n9 + 0x128);
        e = *(f32 *)((u8 *)n9 + 0x12C);
        f = *(f32 *)((u8 *)n9 + 0x130);
        sp[0x0D] = f*z - d*y;
        sp[0x0E] = d*x - e*z;
        sp[0x0C] = e*y - f*x;
        sp[0x08] = *(f32 *)((u8 *)n9 + 0x11C) + sp[0x0C];
        sp[0x0A] = *(f32 *)((u8 *)n9 + 0x120) + sp[0x0E];
        sp[0x09] = *(f32 *)((u8 *)n9 + 0x124) + sp[0x0D];
        x = *(f32 *)p - *(f32 *)((u8 *)n10 + 0xA0);
        y = *(f32 *)((u8 *)p + 4) - *(f32 *)((u8 *)n10 + 0xA4);
        z = *(f32 *)((u8 *)p + 8) - *(f32 *)((u8 *)n10 + 0xA8);
        sp[0x18] = x; sp[0x19] = y; sp[0x1A] = z;
        d = *(f32 *)((u8 *)n10 + 0x128);
        e = *(f32 *)((u8 *)n10 + 0x12C);
        f = *(f32 *)((u8 *)n10 + 0x130);
        sp[0x15] = f*z - d*y;
        sp[0x16] = d*x - e*z;
        sp[0x14] = e*y - f*x;
        sp[0x04] = 0.0f; sp[0x05] = 0.0f; sp[0x06] = 0.0f;
        sp[0x0C] = 0.0f; sp[0x0D] = 0.0f; sp[0x0E] = 0.0f;
        sp[0x02] = sp[0x08] - (*(f32 *)((u8 *)n10 + 0x11C) + sp[0x14]);
        sp[0x06] = sp[0x0A] - (*(f32 *)((u8 *)n10 + 0x120) + sp[0x16]);
        sp[0x05] = sp[0x09] - (*(f32 *)((u8 *)n10 + 0x124) + sp[0x15]);
        if (func_00244CF8(arg1, p, sp + 4, sp + 2, sp + 0x0C, n9, n10, (u8 *)n10 + 0x11C) != 0) {
            sp[0x10] = sp[0x0C]; sp[0x11] = sp[0x0D]; sp[0x12] = sp[0x0E];
            sp[0x13] = -((sp[0x0C]*sp[0x02]) + (sp[0x0D]*sp[0x05]) + (sp[0x0E]*sp[0x06]));
            *(s32 *)(sp + 0x10) = -1;
            x = sp[0x10] * *(f32 *)p + sp[0x11] * *(f32 *)((u8 *)p + 4) + sp[0x12] * *(f32 *)((u8 *)p + 8) + sp[0x13];
            len = x < 0.0f ? -x : x;
            y = sp[0x10]*sp[0x04] + sp[0x11]*sp[0x08] + sp[0x12]*sp[0x0A];
            a = -(x / y);
            a = a < 0.0f ? -a : a;
            f14 = *(f32 *)((u8 *)n9 + 0x1BC);
            if (*(f32 *)((u8 *)n10 + 0x1BC) < f14) f14 = *(f32 *)((u8 *)n10 + 0x1BC);
            f15 = *(f32 *)((u8 *)n10 + 0x1C0);
            if (*(f32 *)((u8 *)n10 + 0x1C0) < *(f32 *)((u8 *)n9 + 0x1C0)) f15 = *(f32 *)((u8 *)n9 + 0x1C0);
            func_0023AA30(arg3, n9, n10, p, sp + 0x0C, 0, D_00426508, D_00426508, a, len, f14, f15, arg2->p8, *(s32 *)((u8 *)arg1 + 4));
        }
        i++;
    }
    return m > 0;
}
