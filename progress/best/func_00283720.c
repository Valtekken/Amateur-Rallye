typedef struct S_func_00283678_arg0 {
    u8 unk_00[0x10];
    struct S_func_00283678_arg0 *unk_10;
    u8 unk_14[0x18];
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
    u8 unk_44[0x10];
    f32 unk_54;
    u8 unk_58[0x4];
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    f32 unk_70;
} S_func_00283678_arg0;

extern f32 D_0047AF48;
extern f32 func_003F3E80(f32);

void func_00283720(S_func_00283678_arg0 *arg0) {
    S_func_00283678_arg0 *s2 = arg0;
    S_func_00283678_arg0 *s3 = (S_func_00283678_arg0 *)((char *)arg0 + 0x5C);
    S_func_00283678_arg0 *s0, *s1;
    S_func_00283678_arg0 *s4 = NULL;
    S_func_00283678_arg0 *s5;
    int s6 = 0, s7 = 1;
    
    f32 sp0, sp4, sp8, sp10, sp14, sp18, sp20, sp24, sp28;
    f32 sp30, sp34, sp38, sp40, sp44, sp48, sp50, sp54, sp58;
    f32 temp_f0, temp_f1, temp_f2, temp_f3, temp_f4, temp_f5, temp_f6;
    f32 temp_f0_2, temp_f1_2, temp_f2_2, temp_f3_2, temp_f4_2;
    f32 temp_f0_3, temp_f1_3, temp_f2_3, temp_f3_3;
    f32 temp_f0_4, temp_f1_4, temp_f2_4, temp_f3_4;
    f32 temp_f0_5, temp_f1_5, temp_f2_5, temp_f3_5;
    f32 temp_f0_6, temp_f1_6, temp_f2_6, temp_f3_6, temp_f5_2, temp_f6_2;
    f32 temp_f0_7, temp_f1_7, temp_f2_7, temp_f3_7, temp_f4_3;
    f32 temp_f0_8, temp_f1_8, temp_f2_8;
    f32 temp_f0_9;
    f32 var_f0, var_f1, var_f12, var_f20;
    s32 var_21, var_2;
    S_func_00283678_arg0 *var_16, *var_17, *var_20;
    S_func_00283678_arg0 *temp_2, *temp_4, *temp_5, *temp_16, *temp_2_2, *temp_2_3;

    temp_2 = (S_func_00283678_arg0 *)((char *)arg0 + 0x68);
    temp_5 = s3;
    var_21 = 0;
    var_f20 = D_0047AF48;
    temp_f0 = s2->unk_54;
    temp_f4 = s2->unk_68;
    temp_f5 = s2->unk_6C * temp_f0;
    temp_f6 = s2->unk_70 * temp_f0;
    temp_4 = s2->unk_10;
    temp_f0_2 = temp_f4 * temp_f0;
    sp14 = temp_f5;
    temp_f4_2 = temp_f4 * 10.0f;
    sp18 = temp_f6;
    sp10 = temp_f0_2;
    temp_f1 = s3->unk_5C + temp_f0_2;
    temp_f3 = s3->unk_60 + temp_f5;
    sp0 = temp_f1;
    temp_f2 = s3->unk_64 + temp_f6;
    sp4 = temp_f3;
    sp8 = temp_f2;
    temp_f0_3 = s2->unk_70 * 10.0f;
    sp10 = temp_f1 + temp_f4_2;
    temp_f1_2 = s2->unk_6C * 10.0f;
    sp20 = temp_f4_2;
    sp28 = temp_f0_3;
    sp24 = temp_f1_2;
    sp18 = temp_f2 + temp_f0_3;
    sp14 = temp_f3 + temp_f1_2;
    var_17 = temp_4;
    var_20 = NULL;
    if (var_17 != (S_func_00283678_arg0 *)temp_4->unk_10) {
        var_16 = (S_func_00283678_arg0 *)((char *)var_17 - 0x10);
        do {
            var_16 = (S_func_00283678_arg0 *)((char *)var_16 + 0x50);
            temp_f3_2 = *(f32 *)var_16;
            sp30 = temp_f3_2;
            temp_f3_3 = temp_f3_2 - s2->unk_5C;
            temp_f2_2 = *(f32 *)((char *)var_16 + 4);
            sp34 = temp_f2_2;
            temp_f0_4 = *(f32 *)((char *)var_16 + 8);
            sp38 = temp_f0_4;
            temp_f2_3 = temp_f2_2 - s3->unk_60;
            sp20 = temp_f3_3;
            var_f0 = temp_f0_4 - s3->unk_64;
            sp24 = temp_f2_3;
            sp28 = var_f0;
            var_f12 = (temp_f3_3 * temp_f3_3) + (temp_f2_3 * temp_f2_3) + (var_f0 * var_f0);
            var_17 = (S_func_00283678_arg0 *)((char *)var_17 + 0x50);
            if (var_f12 != var_f12) {
                var_f12 = func_003F3E80(var_f12);
            }
            var_2 = 1;
            if (!(var_f12 < var_f20)) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                temp_f3_4 = *(f32 *)var_16;
                sp50 = temp_f3_4;
                temp_f3_5 = temp_f3_4 - s2->unk_5C;
                temp_f2_4 = *(f32 *)((char *)var_16 + 4);
                sp54 = temp_f2_4;
                temp_f0_5 = *(f32 *)((char *)var_16 + 8);
                sp58 = temp_f0_5;
                temp_f2_5 = temp_f2_4 - s3->unk_60;
                sp40 = temp_f3_5;
                var_f0 = temp_f0_5 - s3->unk_64;
                sp44 = temp_f2_5;
                sp48 = var_f0;
                var_f12 = (temp_f3_5 * temp_f3_5) + (temp_f2_5 * temp_f2_5) + (var_f0 * var_f0);
                if (var_f12 != var_f12) {
                    var_f12 = func_003F3E80(var_f12);
                }
                var_20 = var_17;
                var_f20 = var_f12;
                if (var_20 == (S_func_00283678_arg0 *)temp_4->unk_10) {
                    var_21 = 1;
                }
            }
        } while (var_17 != (S_func_00283678_arg0 *)temp_4->unk_10);
    }
    temp_f6_2 = *(f32 *)((char *)var_20 + 0x40);
    temp_2_2 = (S_func_00283678_arg0 *)((char *)var_20 + 0x40);
    sp20 = temp_f6_2;
    temp_f2_6 = temp_f6_2 - sp0;
    temp_f0_6 = *(f32 *)((char *)temp_2_2 + 4);
    sp24 = temp_f0_6;
    temp_f3_6 = temp_f0_6 - sp4;
    temp_f5_2 = *(f32 *)((char *)temp_2_2 + 8);
    sp14 = temp_f0_6;
    temp_f1_3 = temp_f5_2 - sp8;
    sp10 = temp_f6_2;
    sp18 = temp_f5_2;
    sp20 = temp_f2_6;
    var_f0 = temp_f1_3 * temp_f1_3;
    sp24 = temp_f3_6;
    var_f12 = (temp_f2_6 * temp_f2_6) + (temp_f3_6 * temp_f3_6) + var_f0;
    sp28 = temp_f1_3;
    if (var_f12 <= 1.1920929e-7f) {
        sp20 = 0.0f;
        sp24 = 0.0f;
        sp28 = 0.0f;
    } else {
        if (var_f12 != var_f12) {
            var_f12 = func_003F3E80(var_f12);
        }
        temp_f1_4 = 1.0f / var_f12;
        sp20 *= temp_f1_4;
        sp28 *= temp_f1_4;
        sp24 *= temp_f1_4;
    }
    var_f1 = (sp20 * sp20) + (sp24 * sp24);
    if (var_f1 != var_f1) {
        var_f1 = func_003F3E80(var_f1 + (sp28 * sp28));
    }
    if (var_f1 > 1.1920929e-7f) {
        if (var_21 == 0) {
            temp_2_3 = s3;
            temp_16 = temp_2;
            s2->unk_5C = sp0;
            s3->unk_60 = sp4;
            s3->unk_64 = sp8;
            temp_f0_7 = (s2->unk_54 / 500.0f) * 30.0f;
            temp_f1_5 = sp20 * temp_f0_7;
            temp_f2_7 = sp24 * temp_f0_7;
            temp_f3_7 = sp28 * temp_f0_7;
            sp40 = temp_f1_5;
            temp_f4_3 = s2->unk_68 + temp_f1_5;
            sp44 = temp_f2_7;
            sp48 = temp_f3_7;
            temp_f0_8 = temp_16->unk_60 + temp_f2_7;
            s2->unk_68 = temp_f4_3;
            temp_f1_6 = temp_16->unk_64 + temp_f3_7;
            sp30 = temp_f4_3;
            sp34 = temp_f0_8;
            sp38 = temp_f1_6;
            temp_16->unk_60 = temp_f0_8;
            temp_16->unk_64 = temp_f1_6;
            var_f0 = temp_f1_6 * temp_f1_6;
            temp_f0_9 = s2->unk_68;
            var_f12 = (temp_f0_9 * temp_f0_9) + (temp_f0_8 * temp_f0_8) + var_f0;
            if (!(var_f12 <= 1.1920929e-7f)) {
                if (var_f12 != var_f12) {
                    var_f12 = func_003F3E80(var_f12);
                }
                temp_f2_8 = 1.0f / var_f12;
                s2->unk_68 = s2->unk_68 * temp_f2_8;
                temp_16->unk_60 = temp_16->unk_60 * temp_f2_8;
                temp_16->unk_64 = temp_16->unk_64 * temp_f2_8;
            } else {
                s2->unk_68 = 0.0f;
                temp_16->unk_64 = 0.0f;
                temp_16->unk_60 = 0.0f;
            }
        }
    }
}
