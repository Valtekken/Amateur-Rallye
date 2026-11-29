extern void func_003F93CC(void *, void *, s32);
extern void func_002497D8(char *, s32, s32, s32);
extern void func_00249968(void *);
extern void func_00249A60(void *);
extern void func_0024D408(void *, void *, f32 *, f32 *);
extern s32 func_0023FBB0(void *, f32 *);
extern void func_0024D1D0(f32 *, void *, void *);
extern f32 func_0024CFE8(void *, void *);
extern void func_0024D5C8(f32 *, void *, void *);
extern s32 func_0027C020(void *, f32 *);
extern s32 func_002C3C48(void);
extern s32 func_001EA098(s32);
extern f32 func_001E94B8(s32, s32);
extern f32 func_001E9468(s32, s32);
extern void func_0023AA30(f32 *, void *, void *, f32 *, f32 *, s32, f32 *, f32 *, f32, f32, f32, f32, s32, s32);
extern f32 fabsf(f32);

s32 func_00249218(char *arg0, char *arg1, s32 arg2, char *arg3, char *arg4, f32 *arg5)
{
    f32 sp10[3], sp20[3], sp30[3], sp40[3], sp50[3], sp60[3], sp70[3];
    f32 sp80[3], sp90[3], spA0[3], spB0[3], spC0[3], spD0[3];
    char *spE0 = arg1;
    char *spE4 = arg3;
    f32 *spE8 = arg5;
    s32 spEC = 0;
    s32 n;
    s32 spF0;
    char *spF4, *spF8, *spFC, *sp100, *sp104, *sp108;
    char *p74 = arg0 + 0x74, *p80 = arg0 + 0x80;
    char *s74, *e74, *s80, *e80;
    s32 i = 0;
    char *A, *B;
    f32 scale, half = 0.5f;

    s74 = *(char **)p74;
    e74 = *(char **)(p74 + 4);
    func_003F93CC(s74, e74, 0);
    *(char **)(p74 + 4) = e74 - (e74 - s74);

    s80 = *(char **)p80;
    e80 = *(char **)(p80 + 4);
    func_003F93CC(s80, e80, 0);
    *(char **)(p80 + 4) = e80 - (e80 - s80);

    func_002497D8(arg0, spE0, arg2, *(s32 *)(arg4 + 0x18));
    func_002497D8(arg0, spE0, arg2, *(s32 *)(arg4 + 0x1C));
    func_00249968(arg0);
    func_00249A60(arg0);

    A = *(char **)(spE0 + 0x2C);
    B = *(char **)(spE4 + 0x2C);
    scale = *spE8;
    sp10[0] = *(f32 *)(arg4 + 0x08);
    sp10[1] = *(f32 *)(arg4 + 0x0C);
    sp10[2] = *(f32 *)(arg4 + 0x10);

    n = (e80 - s80) >> 2;
    if (n > 0) {
        spF4 = B + 0xA0;
        spF8 = B + 0x128;
        spFC = B + 0x11C;
        sp100 = A + 0xA0;
        sp104 = A + 0x128;
        sp108 = A + 0x11C;
        spF0 = n;
        for (i = 0; i < spF0; i++) {
            char *item = *(char **)(*(char **)(arg0 + 0x80) + (i << 2));
            char *p;
            f32 t0, t1, t2;
            sp20[0] = *(f32 *)(item + 0x08);
            p = item + 8;
            sp20[1] = *(f32 *)(p + 4);
            sp20[2] = *(f32 *)(p + 8);
            sp30[0] = 0.0f; sp30[1] = 0.0f; sp30[2] = 0.0f;
            sp40[0] = 0.0f; sp40[1] = 0.0f; sp40[2] = 0.0f;
            func_0024D408(arg4, item, sp30, sp40);
            t0 = sp30[0] + sp40[0];
            t1 = sp30[1] + sp40[1];
            t2 = sp30[2] + sp40[2];
            sp50[0] = sp30[0]; sp50[1] = sp30[1]; sp50[2] = sp30[2];
            sp60[0] = t0 * half; sp60[1] = t1 * half; sp60[2] = t2 * half;
            sp70[0] = t0; sp70[1] = t1; sp70[2] = t2;
            if (func_0023FBB0(spE4, sp60) != 0) {
                f32 d0 = sp50[0] - *(f32 *)(B + 0xA0);
                f32 d1 = sp50[1] - *(f32 *)(spF4 + 4);
                f32 d2 = sp50[2] - *(f32 *)(spF4 + 8);
                f32 cx, cy, cz, bx, by, bz;
                f32 dot, r, lim, ratio, ad;
                f32 dp, f21, f22, f23, r1, r2;
                s32 v30, h;
                spEC = 1;
                spB0[0] = d0; spB0[1] = d1; spB0[2] = d2;
                cx = *(f32 *)(spF8 + 8) * d0 - *(f32 *)(B + 0x128) * d2;
                cy = *(f32 *)(B + 0x128) * d1 - *(f32 *)(spF8 + 4) * d0;
                cz = *(f32 *)(spF8 + 4) * d2 - *(f32 *)(spF8 + 8) * d1;
                spA0[0] = cz; spA0[1] = cx; spA0[2] = cy;
                sp90[0] = *(f32 *)(B + 0x11C) + cz;
                sp90[1] = *(f32 *)(spFC + 4) + cx;
                sp90[2] = *(f32 *)(spFC + 8) + cy;

                d0 = sp50[0] - *(f32 *)(A + 0xA0);
                d1 = sp50[1] - *(f32 *)(sp100 + 4);
                d2 = sp50[2] - *(f32 *)(sp100 + 8);
                spD0[0] = d0; spD0[1] = d1; spD0[2] = d2;
                bx = *(f32 *)(sp104 + 8) * d0 - *(f32 *)(A + 0x128) * d2;
                by = *(f32 *)(A + 0x128) * d1 - *(f32 *)(sp104 + 4) * d0;
                bz = *(f32 *)(sp104 + 4) * d2 - *(f32 *)(sp104 + 8) * d1;
                spC0[0] = bz; spC0[1] = bx; spC0[2] = by;
                spA0[0] = *(f32 *)(A + 0x11C) + bz;
                spA0[1] = *(f32 *)(sp108 + 4) + bx;
                spA0[2] = *(f32 *)(sp108 + 8) + by;
                sp80[0] = sp90[0] - spA0[0];
                sp80[1] = sp90[1] - spA0[1];
                sp80[2] = sp90[2] - spA0[2];
                func_0024D1D0(sp90, arg4, item);
                dot = sp80[0] * sp90[0] + sp80[1] * sp90[1] + sp80[2] * sp90[2];
                r = func_0024CFE8(arg4, item);
                ad = fabsf(dot);
                ratio = r / ad;
                lim = ad * scale;
                f22 = lim;
                if (r < lim) f22 = r;
                f23 = ratio;
                func_0024D5C8(sp90, arg4, item);
                func_0024D1D0(spA0, arg4, item);
                dp = sp90[0] * spA0[0] + sp90[1] * spA0[1] + sp90[2] * spA0[2];
                if (dp < 0.0f) {
                    sp90[0] = -sp90[0]; sp90[1] = -sp90[1]; sp90[2] = -sp90[2];
                    sp10[0] = -sp10[0]; sp10[1] = -sp10[1]; sp10[2] = -sp10[2];
                }
                spB0[0] = sp50[0]; spB0[1] = sp50[1]; spB0[2] = sp50[2];
                v30 = *(s32 *)(spE4 + 0x30);
                f21 = *(f32 *)(B + 0x1BC);
                h = func_0027C020(spE0, spB0);
                r1 = func_001E94B8(func_001EA098(func_002C3C48()), h);
                if (r1 < f21) r1 = f21;
                f21 = r1;
                r2 = func_001E9468(func_001EA098(func_002C3C48()), h);
                lim = *(f32 *)(B + 0x1C0);
                if (r2 < lim) r2 = lim;
                func_0023AA30(spE8, B, A, sp50, sp90, 1, sp10, sp20, f23, f22, f21, r2, v30, h);
            }
        }
    }
    return spEC;
}
