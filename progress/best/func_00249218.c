extern void func_003F93CC(void *, void *, s32);
extern void func_002497D8(void *, void *, void *, s32);
extern void func_00249968(void *);
extern void func_00249A60(void *);
extern void func_0024D408(void *, void *, void *, void *);
extern s32 func_0023FBB0(void *, void *);
extern void func_0024D1D0(void *, void *, void *);
extern f32 func_0024CFE8(void *, void *);
extern void func_0024D5C8(void *, void *, void *);
extern s32 func_0027C020(void *, void *);
extern s32 func_002C3C48(void);
extern s32 func_001EA098(s32);
extern f32 func_001E94B8(s32, s32);
extern f32 func_001E9468(s32, s32);
extern void func_0023AA30(void *, void *, void *, void *, void *, s32, void *, void *, f32, f32, f32, f32, s32, s32);

s32 func_00249218(char *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5)
{
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 sp50[3];
    f32 sp60[3];
    f32 sp70[3];
    f32 sp80[3];
    f32 sp90[3];
    f32 spA0[3];
    f32 spB0[3];
    f32 spC0[3];
    f32 spD0[3];
    void *spE0;
    void *spE4;
    void *spE8;
    s32 spEC;
    s32 spF0;
    void *spF4;
    void *spF8;
    void *spFC;
    void *sp100;
    void *sp104;
    void *sp108;
    char *p74;
    char *p80;
    char *s74;
    char *e74;
    char *s80;
    char *e80;
    s32 i;
    void *A;
    void *B;
    f32 scale;

    i = 0;
    spE0 = arg1;
    spE4 = arg3;
    spE8 = arg5;
    p74 = arg0 + 0x74;
    p80 = arg0 + 0x80;

    s74 = *(char **)p74;
    e74 = *(char **)(p74 + 4);
    func_003F93CC(s74, e74, 0);
    spEC = 0;
    *(char **)(p74 + 4) = e74 - (e74 - s74);

    s80 = *(char **)p80;
    e80 = *(char **)(p80 + 4);
    func_003F93CC(s80, e80, 0);
    *(char **)(p80 + 4) = e80 - (e80 - s80);

    func_002497D8(arg0, spE0, arg2, *(s32 *)((char *)arg4 + 0x18));
    func_002497D8(arg0, spE0, arg2, *(s32 *)((char *)arg4 + 0x1C));
    func_00249968(arg0);
    func_00249A60(arg0);

    A = *(void **)((char *)spE0 + 0x2C);
    B = *(void **)((char *)spE4 + 0x2C);
    scale = *(f32 *)spE8;
    sp10[0] = *(f32 *)((char *)arg4 + 0x8);
    sp10[1] = *(f32 *)((char *)arg4 + 0xC);
    sp10[2] = *(f32 *)((char *)arg4 + 0x10);

    spF0 = ((*(s32 *)(p80 + 4)) - (*(s32 *)p80)) >> 2;
    if (spF0 > 0) {
        spF4 = (char *)B + 0xA0;
        spF8 = (char *)B + 0x128;
        spFC = (char *)B + 0x11C;
        sp100 = (char *)A + 0xA0;
        sp104 = (char *)A + 0x128;
        sp108 = (char *)A + 0x11C;

        while (i < spF0) {
            char *item;
            char *p;
            f32 t0, t1, t2;
            f32 dot, r, ad, lim, f22;
            f32 dp;
            s32 v30;
            s32 h;
            f32 f21;
            f32 f20;

            item = *(char **)(*(char **)(arg0 + 0x80) + (i << 2));
            sp20[0] = *(f32 *)(item + 8);
            p = item + 8;
            sp20[1] = *(f32 *)(p + 4);
            sp20[2] = *(f32 *)(p + 8);

            sp30[0] = 0.0f;
            sp30[1] = 0.0f;
            sp30[2] = 0.0f;
            sp40[0] = 0.0f;
            sp40[1] = 0.0f;
            sp40[2] = 0.0f;

            func_0024D408(arg4, item, sp30, sp40);

            t0 = sp30[0] + sp40[0];
            t1 = sp30[1] + sp40[1];
            t2 = sp30[2] + sp40[2];
            sp50[0] = sp30[0];
            sp50[1] = sp30[1];
            sp50[2] = sp30[2];
            sp60[0] = t0 * 0.5f;
            sp60[1] = t1 * 0.5f;
            sp60[2] = t2 * 0.5f;
            sp70[0] = t0;
            sp70[1] = t1;
            sp70[2] = t2;

            if (func_0023FBB0(spE4, sp60) != 0) {
                f32 d0;
                f32 d1;
                f32 d2;
                f32 cx, cy, cz;
                f32 bx, by, bz;

                spEC = 1;
                d0 = sp50[0] - *(f32 *)((char *)B + 0xA0);
                d1 = sp50[1] - *(f32 *)((char *)spF4 + 4);
                d2 = sp50[2] - *(f32 *)((char *)spF4 + 8);
                spB0[0] = d0;
                spB0[1] = d1;
                spB0[2] = d2;

                cx = *(f32 *)((char *)spF8 + 8) * d0 - *(f32 *)((char *)B + 0x128) * d2;
                cy = *(f32 *)((char *)B + 0x128) * d1 - *(f32 *)((char *)spF8 + 4) * d0;
                cz = *(f32 *)((char *)spF8 + 4) * d2 - *(f32 *)((char *)spF8 + 8) * d1;
                spA0[1] = cx;
                spA0[2] = cy;
                spA0[0] = cz;

                sp90[0] = *(f32 *)((char *)B + 0x11C) + cz;
                sp90[1] = *(f32 *)((char *)spFC + 4) + cx;
                sp90[2] = *(f32 *)((char *)spFC + 8) + cy;

                d0 = sp50[0] - *(f32 *)((char *)A + 0xA0);
                d1 = sp50[1] - *(f32 *)((char *)sp100 + 4);
                d2 = sp50[2] - *(f32 *)((char *)sp100 + 8);
                spD0[0] = d0;
                spD0[1] = d1;
                spD0[2] = d2;

                bx = *(f32 *)((char *)sp104 + 8) * d0 - *(f32 *)((char *)A + 0x128) * d2;
                by = *(f32 *)((char *)A + 0x128) * d1 - *(f32 *)((char *)sp104 + 4) * d0;
                bz = *(f32 *)((char *)sp104 + 4) * d2 - *(f32 *)((char *)sp104 + 8) * d1;
                spC0[1] = bx;
                spC0[2] = by;
                spC0[0] = bz;

                spA0[0] = *(f32 *)((char *)A + 0x11C) + bz;
                spA0[1] = *(f32 *)((char *)sp108 + 4) + bx;
                spA0[2] = *(f32 *)((char *)sp108 + 8) + by;

                sp80[0] = sp90[0] - spA0[0];
                sp80[1] = sp90[1] - spA0[1];
                sp80[2] = sp90[2] - spA0[2];

                func_0024D1D0(sp90, arg4, item);
                dot = sp80[0] * sp90[0] + sp80[1] * sp90[1] + sp80[2] * sp90[2];
                r = func_0024CFE8(arg4, item);
                ad = (dot < 0.0f) ? -dot : dot;
                lim = ad * scale;
                f22 = lim;
                if (r < lim) {
                    f22 = r;
                }
                func_0024D5C8(sp90, arg4, item);
                func_0024D1D0(spA0, arg4, item);

                dp = sp90[0] * spA0[0] + sp90[1] * spA0[1] + sp90[2] * spA0[2];
                if (dp < 0.0f) {
                    sp90[0] = -sp90[0];
                    sp90[1] = -sp90[1];
                    sp90[2] = -sp90[2];
                    sp10[0] = -sp10[0];
                    sp10[1] = -sp10[1];
                    sp10[2] = -sp10[2];
                }

                spB0[0] = sp50[0];
                spB0[1] = sp50[1];
                spB0[2] = sp50[2];
                v30 = *(s32 *)((char *)spE4 + 0x30);
                h = func_0027C020(spE0, spB0);
                f21 = *(f32 *)((char *)B + 0x1BC);
                f20 = func_001E94B8(func_001EA098(func_002C3C48()), h);
                if (f20 < f21) {
                    f20 = f21;
                }
                f21 = *(f32 *)((char *)B + 0x1C0);
                {
                    f32 r2 = func_001E9468(func_001EA098(func_002C3C48()), h);
                    if (r2 < f21) {
                        r2 = f21;
                    }
                    func_0023AA30(spE8, B, A, sp50, sp90, 1, sp10, sp20, r / ad, f22, f20, r2, v30, h);
                }
            }
            i++;
        }
    }
    return spEC;
}
