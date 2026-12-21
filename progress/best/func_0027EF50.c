extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void *func_00201350(void);
extern void func_0027F410(void *, f32);
extern f32 func_0027F440(void *);
extern f32 func_003F3E80(f32);
extern f32 sqrtf(f32);
extern f32 fabsf(f32);
extern void func_001CB748(f32 *, f32 *, s32 *, void *);

void func_0027EF50(void *arg0, void *arg1) {
    volatile char pad[0x10];
    f32 var_f20, var_f0;
    s32 var_2;
    void *t16, *t17, *t19, *t2, *t3, *t4, *t5, *t6;
    f32 sp10, sp14, sp18, sp20, sp24, sp28, sp30, sp34, sp38;
    f32 sp40, sp44, sp48, sp50, sp54, sp58, sp60, sp64, sp68, sp70, sp74, sp78;
    s32 sp80, sp88;
    f32 sp84;
    f32 f0, f1, f2, f3, f4, f5, f6, f7, f12, f20, f21;

    if (func_001E3650(func_001E4280(), (s32)((u8 *)arg0 + 0x124)) > 0) return;

    t6 = *(void **)((u8 *)arg1 + 0x50);
    t17 = *(void **)((u8 *)func_00201350() + (*(s32 *)((u8 *)arg0 + 0xC) * 4));
    if (t6 == NULL) return;

    t2 = (u8 *)t17 + 0xC0;
    t19 = t2;
    t5 = (u8 *)t6 + 0x50;
    t3 = (u8 *)t17 + 0xB0;
    t4 = (u8 *)arg0 + 0x20;

    sp10 = *(f32 *)((u8 *)t5 + 0);
    sp14 = *(f32 *)((u8 *)t5 + 4);
    sp18 = *(f32 *)((u8 *)t5 + 8);
    f4 = sp10 - *(f32 *)((u8 *)t4 + 0);
    f5 = f4 * f4;
    sp20 = *(f32 *)((u8 *)t3 + 0);
    sp24 = *(f32 *)((u8 *)t3 + 4);
    sp28 = *(f32 *)((u8 *)t3 + 8);
    f1 = -sp20;
    f2 = -sp28;
    *(s32 *)&sp24 = 0;
    sp20 = f1;
    *(s32 *)&sp14 = 0;
    *(u32 *)((u8 *)arg0 + 0x24) = 0;
    sp28 = f2;
    f21 = sp24;
    f0 = f21 - *(f32 *)((u8 *)t4 + 4);
    f3 = sp18 - *(f32 *)((u8 *)t4 + 8);
    sp30 = f4;
    sp34 = f0;
    f2 = f0 * f0;
    f1 = f3 * f3;
    f5 = f5 + f2;
    f12 = f5 + f1;
    var_f20 = sqrtf(f12);

    if (var_f20 > 0.001f) {
        f1 = sp30 * sp30;
        f2 = sp34 * sp34;
        f0 = sp38 * sp38;
        f1 = f1 + f2;
        f12 = f1 + f0;
        if (f12 > 1.1920929e-7f) {
            var_f0 = sqrtf(f12);
            f1 = 1.0f / var_f0;
            sp30 = sp30 * f1;
            sp38 = sp38 * f1;
            sp34 = sp34 * f1;
        } else {
            sp38 = f21;
            sp30 = f21;
            sp34 = f21;
        }
        sp20 = sp30;
        sp24 = sp34;
        sp28 = sp38;
    }

    f20 = var_f20 * 30.0f;
    f0 = func_0027F440(arg0);
    f0 = (f20 - f0) * *(f32 *)((u8 *)arg0 + 0x1C);
    *(f32 *)((u8 *)arg0 + 0x2C) = f0;
    if (fabsf(f0) < *(f32 *)((u8 *)arg0 + 0x14)) {
        *(f32 *)((u8 *)arg0 + 0x2C) = 0.0f;
    }
    if (*(f32 *)((u8 *)arg0 + 0x10) < *(f32 *)((u8 *)arg0 + 0x2C)) {
        *(f32 *)((u8 *)arg0 + 0x2C) = *(f32 *)((u8 *)arg0 + 0x10);
    }
    f0 = -*(f32 *)((u8 *)arg0 + 0x10);
    if (*(f32 *)((u8 *)arg0 + 0x2C) < f0) {
        *(f32 *)((u8 *)arg0 + 0x2C) = f0;
    }

    f3 = *(f32 *)((u8 *)arg0 + 0x2C);
    f0 = sp20 * f3;
    f1 = sp24 * f3;
    f2 = sp28 * f3;
    f4 = *(f32 *)((u8 *)arg0 + 0x18);
    sp60 = f0;
    sp64 = f1;
    sp68 = f2;
    sp50 = f0 * f4;
    sp54 = f1 * f4;
    sp58 = f2 * f4;

    f6 = sp14;
    f7 = sp10;
    f0 = *(f32 *)((u8 *)t17 + 0xC0) - sp50;
    f1 = *(f32 *)((u8 *)t19 + 4) - sp54;
    f2 = *(f32 *)((u8 *)t19 + 8) - sp58;
    *(f32 *)((u8 *)t4 + 0) = f7;
    *(f32 *)((u8 *)t4 + 8) = sp18;
    sp40 = f0;
    sp44 = f1;
    sp48 = f2;
    func_0027F410(arg0, f20);
    *(f32 *)((u8 *)t4 + 4) = f6;

    var_2 = 0;
    if (*(f32 *)((u8 *)t17 + 0xC0) == sp40) {
        if (*(f32 *)((u8 *)t19 + 4) == sp44) {
            if (*(f32 *)((u8 *)t19 + 8) == sp48) var_2 = 1;
        }
    }
    if (var_2) return;

    t16 = (u8 *)t17 + 0x90;
    *(f32 *)((u8 *)t17 + 0xB0) = -*(f32 *)((u8 *)t17 + 0xB0);
    *(f32 *)((u8 *)t3 + 4) = -*(f32 *)((u8 *)t3 + 4);
    *(f32 *)((u8 *)t3 + 8) = -*(f32 *)((u8 *)t3 + 8);
    *(f32 *)((u8 *)t16 + 0) = -*(f32 *)((u8 *)t16 + 0);
    *(f32 *)((u8 *)t16 + 4) = -*(f32 *)((u8 *)t16 + 4);
    *(f32 *)((u8 *)t16 + 8) = -*(f32 *)((u8 *)t16 + 8);
    sp50 = *(f32 *)((u8 *)t17 + 0xB0);
    sp54 = *(f32 *)((u8 *)t3 + 4);
    sp58 = *(f32 *)((u8 *)t3 + 8);
    *(f32 *)((u8 *)t17 + 0xB0) = -*(f32 *)((u8 *)t17 + 0xB0);
    *(f32 *)((u8 *)t3 + 4) = -*(f32 *)((u8 *)t3 + 4);
    *(f32 *)((u8 *)t3 + 8) = -*(f32 *)((u8 *)t3 + 8);
    *(f32 *)((u8 *)t16 + 0) = -*(f32 *)((u8 *)t16 + 0);
    *(f32 *)((u8 *)t16 + 4) = -*(f32 *)((u8 *)t16 + 4);
    *(f32 *)((u8 *)t16 + 8) = -*(f32 *)((u8 *)t16 + 8);
    sp70 = sp40 + sp50;
    sp74 = sp44 + sp54;
    sp78 = sp48 + sp58;
    sp80 = 0;
    sp84 = 1.0f;
    sp88 = 0;
    func_001CB748(&sp40, &sp70, &sp80, t16);
    *(f32 *)((u8 *)t17 + 0xB0) = -*(f32 *)((u8 *)t17 + 0xB0);
    *(f32 *)((u8 *)t3 + 4) = -*(f32 *)((u8 *)t3 + 4);
    *(f32 *)((u8 *)t3 + 8) = -*(f32 *)((u8 *)t3 + 8);
    *(f32 *)((u8 *)t16 + 0) = -*(f32 *)((u8 *)t16 + 0);
    *(f32 *)((u8 *)t16 + 4) = -*(f32 *)((u8 *)t16 + 4);
    *(f32 *)((u8 *)t16 + 8) = -*(f32 *)((u8 *)t16 + 8);
}
