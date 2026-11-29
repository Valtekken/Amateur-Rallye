extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void *func_00201350(void);
extern void func_0027F410(void *, f32);
extern f32 func_0027F440(void *);
extern f32 func_003F3E80(f32);
extern void func_001CB748(f32 *, f32 *, s32 *, void *);

void func_0027EF50(void *arg0, void *arg1) {
    f32 var_f20;
    s32 var_2;
    void *temp_16, *temp_17, *temp_2, *temp_3, *temp_4, *temp_5, *temp_6;
    f32 sp10, sp14, sp18, sp20, sp24, sp28, sp30, sp34, sp38;
    f32 sp40, sp44, sp48, sp50, sp54, sp58, sp60, sp64, sp68, sp70, sp74, sp78;
    s32 sp80, sp88;
    f32 sp84;

    if (func_001E3650(func_001E4280(), (s32)(u32)((u8*)arg0 + 0x124)) <= 0) {
        return;
    }

    temp_6 = *(void**)((u8*)arg1 + 0x50);
    temp_17 = *(void**)((u8*)func_00201350() + (*(s32*)((u8*)arg0 + 0xC) * 4));

    if (temp_6 != NULL) {
        temp_2 = (u8*)temp_17 + 0xC0;
        temp_5 = (u8*)temp_6 + 0x50;
        temp_3 = (u8*)temp_17 + 0xB0;
        temp_4 = (u8*)arg0 + 0x20;

        f32 temp_f4 = *(f32*)((u8*)temp_6 + 0x50);
        sp10 = temp_f4;
        f32 temp_f4_2 = temp_f4 - *(f32*)((u8*)arg0 + 0x20);

        sp14 = *(f32*)((u8*)temp_5 + 4);
        f32 temp_f3 = *(f32*)((u8*)temp_5 + 8);
        sp18 = temp_f3;

        f32 temp_f1 = *(f32*)((u8*)temp_17 + 0xB0);
        sp20 = temp_f1;
        sp24 = *(f32*)((u8*)temp_3 + 4);

        sp24 = 0.0f;
        sp20 = -temp_f1;
        sp14 = 0.0f;
        *(u32*)((u8*)arg0 + 0x24) = 0;

        sp28 = -*(f32*)((u8*)temp_3 + 8);

        f32 temp_f0 = sp24 - *(f32*)((u8*)temp_4 + 4);
        sp30 = temp_f4_2;
        f32 temp_f3_2 = temp_f3 - *(f32*)((u8*)temp_4 + 8);
        sp34 = temp_f0;

        if (var_f20 != var_f20) {
            sp38 = temp_f3_2;
            f32 total = sp30 * sp30 + sp34 * sp34 + temp_f3_2 * temp_f3_2;
            var_f20 = func_003F3E80(total);
        }

        if (var_f20 > 0.001f) {
            f32 var_f0 = sp38 * sp38;
            f32 temp_f12 = sp30 * sp30 + sp34 * sp34 + var_f0;
            if (temp_f12 > 1.1920929e-7f) {
                if (var_f0 != var_f0) {
                    var_f0 = func_003F3E80(temp_f12);
                } else {
                    sp38 = 0.0f;
                    sp30 = 0.0f;
                    sp34 = 0.0f;
                }
                f32 inv = 1.0f / var_f0;
                sp30 *= inv;
                sp38 *= inv;
                sp34 *= inv;
            } else {
                sp38 = 0.0f;
                sp30 = 0.0f;
                sp34 = 0.0f;
            }
            sp20 = sp30;
            sp24 = sp34;
            sp28 = sp38;
        }

        f32 temp_f20 = var_f20 * 30.0f;
        f32 temp_f0_2 = (temp_f20 - func_0027F440(arg0)) * *(f32*)((u8*)arg0 + 0x1C);
        *(f32*)((u8*)arg0 + 0x2C) = temp_f0_2;
        if (fabsf(temp_f0_2) < *(f32*)((u8*)arg0 + 0x14)) {
            *(f32*)((u8*)arg0 + 0x2C) = 0.0f;
        }
        f32 temp_f1_3 = *(f32*)((u8*)arg0 + 0x10);
        if (temp_f1_3 < *(f32*)((u8*)arg0 + 0x2C)) {
            *(f32*)((u8*)arg0 + 0x2C) = temp_f1_3;
        }
        f32 temp_f0_3 = -*(f32*)((u8*)arg0 + 0x10);
        if (*(f32*)((u8*)arg0 + 0x2C) < temp_f0_3) {
            *(f32*)((u8*)arg0 + 0x2C) = temp_f0_3;
        }

        f32 temp_f3_3 = *(f32*)((u8*)arg0 + 0x2C);
        f32 temp_f0_4 = sp20 * temp_f3_3;
        f32 temp_f1_4 = sp24 * temp_f3_3;
        f32 temp_f4_3 = *(f32*)((u8*)arg0 + 0x18);
        f32 temp_f2 = sp28 * temp_f3_3;
        f32 temp_f3_4 = temp_f0_4 * temp_f4_3;
        sp60 = temp_f0_4;
        f32 temp_f5 = temp_f1_4 * temp_f4_3;
        sp64 = temp_f1_4;
        f32 temp_f4_4 = temp_f2 * temp_f4_3;
        sp68 = temp_f2;
        sp50 = temp_f3_4;
        sp54 = temp_f5;
        sp58 = temp_f4_4;

        f32 temp_f0_5 = *(f32*)((u8*)temp_17 + 0xC0) - temp_f3_4;
        *(f32*)((u8*)arg0 + 0x20) = sp10;
        *(f32*)((u8*)temp_4 + 8) = sp18;
        sp40 = temp_f0_5;
        sp44 = *(f32*)((u8*)temp_2 + 4) - temp_f5;
        sp48 = *(f32*)((u8*)temp_2 + 8) - temp_f4_4;
        *(f32*)((u8*)temp_4 + 4) = sp14;

        func_0027F410(arg0, temp_f20);

        var_2 = 0;
        if (*(f32*)((u8*)temp_17 + 0xC0) == temp_f0_5 &&
            *(f32*)((u8*)temp_2 + 4) == sp44 &&
            *(f32*)((u8*)temp_2 + 8) == sp48) {
            var_2 = 1;
        }

        if (var_2 == 0) {
            temp_16 = (u8*)temp_17 + 0x90;

            *(f32*)((u8*)temp_17 + 0xB0) = -*(f32*)((u8*)temp_17 + 0xB0);
            *(f32*)((u8*)temp_3 + 4) = -*(f32*)((u8*)temp_3 + 4);
            *(f32*)((u8*)temp_3 + 8) = -*(f32*)((u8*)temp_3 + 8);
            *(f32*)((u8*)temp_17 + 0x90) = -*(f32*)((u8*)temp_17 + 0x90);
            *(f32*)((u8*)temp_16 + 4) = -*(f32*)((u8*)temp_16 + 4);
            *(f32*)((u8*)temp_16 + 8) = -*(f32*)((u8*)temp_16 + 8);

            sp50 = *(f32*)((u8*)temp_17 + 0xB0);
            sp54 = *(f32*)((u8*)temp_3 + 4);
            sp58 = *(f32*)((u8*)temp_3 + 8);

            *(f32*)((u8*)temp_17 + 0xB0) = -*(f32*)((u8*)temp_17 + 0xB0);
            *(f32*)((u8*)temp_3 + 4) = -*(f32*)((u8*)temp_3 + 4);
            *(f32*)((u8*)temp_3 + 8) = -*(f32*)((u8*)temp_3 + 8);
            *(f32*)((u8*)temp_17 + 0x90) = -*(f32*)((u8*)temp_17 + 0x90);
            *(f32*)((u8*)temp_16 + 4) = -*(f32*)((u8*)temp_16 + 4);
            *(f32*)((u8*)temp_16 + 8) = -*(f32*)((u8*)temp_16 + 8);

            sp70 = sp40 + sp50;
            sp80 = 0;
            sp84 = 1.0f;
            sp88 = 0;
            sp74 = sp44 + sp54;
            sp78 = sp48 + sp58;

            func_001CB748(&sp40, &sp70, &sp80, temp_16);

            *(f32*)((u8*)temp_17 + 0xB0) = -*(f32*)((u8*)temp_17 + 0xB0);
            *(f32*)((u8*)temp_3 + 4) = -*(f32*)((u8*)temp_3 + 4);
            *(f32*)((u8*)temp_3 + 8) = -*(f32*)((u8*)temp_3 + 8);
            *(f32*)((u8*)temp_17 + 0x90) = -*(f32*)((u8*)temp_17 + 0x90);
            *(f32*)((u8*)temp_16 + 4) = -*(f32*)((u8*)temp_16 + 4);
            *(f32*)((u8*)temp_16 + 8) = -*(f32*)((u8*)temp_16 + 8);
        }
    }
}
