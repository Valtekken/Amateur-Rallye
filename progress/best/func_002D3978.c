extern void func_002D2DA8(void);
extern s32 func_002D2E00(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_002D9828(void *, u16 *, void *, void *, s32, s32 *, u16);
extern void func_002D99E8(void *, u32, u16 *);
extern f32 func_003F3E80(f32);

void *func_002D3978(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp10; s32 sp14; f32 sp18;
    s32 sp20; s32 sp24; s32 sp28;
    s32 *sp2C; s32 *sp30; s32 sp34; s32 sp38; s32 sp3C;
    f32 temp_f0, temp_f0_2, temp_f0_3, temp_f0_4, temp_f0_5, temp_f0_6, temp_f0_7;
    f32 temp_f0_8, temp_f0_9, temp_f0_10, temp_f0_11, temp_f0_12, temp_f0_13;
    f32 temp_f1, temp_f1_2, temp_f1_3, temp_f1_4, temp_f1_5, temp_f1_6, temp_f1_7;
    f32 temp_f2, temp_f2_2, temp_f2_3, temp_f2_4, temp_f2_5, temp_f3, temp_f4, temp_f4_2;
    f32 temp_f5, temp_f6, temp_f7, temp_f8, temp_f9, temp_f20, temp_f20_2, temp_f20_3;
    f32 temp_f21, temp_f21_2, temp_f21_3, temp_f22, temp_f22_2, temp_f22_3;
    f32 temp_f23, temp_f23_2, temp_f23_3, temp_f26;
    s32 *temp_9; s32 temp_10; s32 temp_10_2; s32 temp_10_3; s32 temp_10_4;
    s32 temp_2; s32 temp_2_2; s32 temp_2_3; s32 temp_2_4; s32 temp_2_5; s32 temp_2_6;
    s32 temp_3_3; s32 temp_4_2; s32 temp_4_3; s32 temp_4_4; s32 temp_4_5;
    s32 temp_5_2; s32 temp_5_3; s32 temp_5_4; s32 temp_5_5; s32 temp_6; s32 temp_7;
    u16 *temp_5_6; u16 *var_19; u16 temp_10_5; u32 temp_3; u32 temp_4; u32 temp_5_7; u32 var_3;
    s32 var_16; s32 var_20; s32 var_2; s32 var_2_2; s32 var_2_3; s32 var_3_2; s32 var_3_3; s32 var_3_4; s32 var_4;
    void *temp_16; void *temp_17; void *temp_18; void *temp_22; void *temp_3_2; void *temp_4_6;
    void *temp_5; void *temp_7_2; f32 var_f0; f32 var_f0_2; f32 var_f0_3;
    char *a0 = (char *)arg0;

    func_002D2DA8();
    temp_5 = a0 + 0x5C;
    temp_4 = *(u32 *)((char *)temp_5 + 4);
    temp_3 = *(u32 *)(a0 + 0x5C);
    if (temp_3 < temp_4) {
        var_3 = temp_3 + 4;
        do { var_3 += 4; } while (var_3 < temp_4);
    }
    *(u32 *)((char *)temp_5 + 4) = temp_4 - (temp_4 - temp_3);
    if (*(s32 *)(a0 + 0x38) != 0) {
        temp_f4 = *(f32 *)(a0 + 0x20);
        temp_f1 = *(f32 *)(a0 + 0x14);
        temp_f0 = ((fparg0 - fparg2) - temp_f4) / temp_f1;
        temp_10 = *(s32 *)&temp_f0 >> 0x1F;
        temp_4_2 = *(s32 *)&temp_f0 & 0x7FFFFF;
        temp_2 = ((*(s32 *)&temp_f0 & 0x7FFFFFFF) >> 0x17) - 0x7F;
        temp_5_2 = ~(temp_2 >> 0x1F);
        var_3_2 = (((u32)((temp_4_2 | 0x800000) << 8) >> (0x1F - temp_2)) & temp_5_2) ^ temp_10;
        if (!((temp_4_2 << 8) & ((1 << (0x1F - (temp_2 & temp_5_2))) - 1))) var_3_2 -= temp_10;
        temp_f2 = *(f32 *)(a0 + 0x28);
        sp20 = var_3_2;
        temp_f0_2 = ((fparg1 - fparg2) - temp_f2) / temp_f1;
        temp_10_2 = *(s32 *)&temp_f0_2 >> 0x1F;
        temp_4_3 = *(s32 *)&temp_f0_2 & 0x7FFFFF;
        temp_2_2 = ((*(s32 *)&temp_f0_2 & 0x7FFFFFFF) >> 0x17) - 0x7F;
        temp_5_3 = ~(temp_2_2 >> 0x1F);
        var_16 = (((u32)((temp_4_3 | 0x800000) << 8) >> (0x1F - temp_2_2)) & temp_5_3) ^ temp_10_2;
        if (!((temp_4_3 << 8) & ((1 << (0x1F - (temp_2_2 & temp_5_3))) - 1))) var_16 -= temp_10_2;
        temp_f0_3 = ((fparg0 + fparg2) - temp_f4) / temp_f1;
        temp_10_3 = *(s32 *)&temp_f0_3 >> 0x1F;
        temp_4_4 = *(s32 *)&temp_f0_3 & 0x7FFFFF;
        temp_2_3 = ((*(s32 *)&temp_f0_3 & 0x7FFFFFFF) >> 0x17) - 0x7F;
        temp_5_4 = ~(temp_2_3 >> 0x1F);
        var_3_3 = (((u32)((temp_4_4 | 0x800000) << 8) >> (0x1F - temp_2_3)) & temp_5_4) ^ temp_10_3;
        if (!((temp_4_4 << 8) & ((1 << (0x1F - (temp_2_3 & temp_5_4))) - 1))) var_3_3 -= temp_10_3;
        sp24 = var_3_3;
        temp_f0_4 = ((fparg1 + fparg2) - temp_f2) / temp_f1;
        temp_10_4 = *(s32 *)&temp_f0_4 >> 0x1F;
        temp_4_5 = *(s32 *)&temp_f0_4 & 0x7FFFFF;
        temp_2_4 = ((*(s32 *)&temp_f0_4 & 0x7FFFFFFF) >> 0x17) - 0x7F;
        temp_5_5 = ~(temp_2_4 >> 0x1F);
        var_3_4 = (((u32)((temp_4_5 | 0x800000) << 8) >> (0x1F - temp_2_4)) & temp_5_5) ^ temp_10_4;
        if (!((temp_4_5 << 8) & ((1 << (0x1F - (temp_2_4 & temp_5_5))) - 1))) var_3_4 -= temp_10_4;
        temp_f26 = fparg2 * fparg2;
        sp28 = var_3_4;
        sp20 = func_002D2E00(sp20, 0, *(s32 *)(a0 + 0xC) - 1, 0x7FFFFFFF, 0x7FFFFF, 0x1F, temp_10_4, 0x800000);
        sp34 = func_002D2E00(var_16, 0, *(s32 *)(a0 + 0x10) - 1, 0, 0, 0, 0, 0);
        sp24 = func_002D2E00(sp24, 0, *(s32 *)(a0 + 0xC) - 1, 0, 0, 0, 0, 0);
        temp_2_5 = func_002D2E00(sp28, 0, *(s32 *)(a0 + 0x10) - 1, 0, 0, 0, 0, 0);
        temp_3_2 = *(void **)(a0 + 0x3C);
        sp28 = temp_2_5;
        sp30 = *(s32 **)((char *)temp_3_2 + 0x18);
        sp2C = *(s32 **)((char *)temp_3_2 + 0x1C);
        if (temp_2_5 >= sp34) {
            do {
                var_4 = sp20;
                sp3C = sp34 + 1;
                if (sp24 >= var_4) {
                    do {
                        sp38 = var_4 + 1;
                        temp_22 = *(void **)((char *)*(void **)(a0 + 0x38) + (((sp34 * *(s32 *)(a0 + 0xC)) + var_4) * 4));
                        var_4 = sp38;
                        if (temp_22 != 0) {
                            var_19 = *(u16 **)((char *)temp_22 + 0);
                            if (var_19 != *(u16 **)((char *)temp_22 + 4)) {
                                do {
                                    temp_10_5 = *var_19;
                                    temp_6 = *sp2C;
                                    temp_7 = *sp30;
                                    temp_3_3 = temp_10_5 & 0xFFFF;
                                    temp_2_6 = temp_3_3 * 3;
                                    temp_9 = (s32 *)((char *)*(void **)(a0 + 0x40) + (temp_3_3 * 4));
                                    temp_16 = (void *)((*(s32 *)((char *)temp_6 + ((temp_2_6 + 2) * 4)) * 0x30) + temp_7 + 0x20);
                                    temp_7_2 = (void *)(temp_7 + (*(s32 *)((char *)temp_6 + (temp_3_3 * 0xC)) * 0x30));
                                    temp_17 = (void *)((*(s32 *)((char *)temp_6 + ((temp_2_6 + 1) * 4)) * 0x30) + temp_7 + 0x20);
                                    temp_18 = (void *)((char *)temp_7_2 + 0x20);
                                    if (*temp_9 == -1) {
                                        *temp_9 = 0;
                                        temp_4_6 = a0 + 0x4C;
                                        temp_5_6 = *(u16 **)((char *)temp_4_6 + 4);
                                        if (temp_5_6 != *(u16 **)((char *)temp_4_6 + 8)) {
                                            if (temp_5_6 != 0) *temp_5_6 = temp_10_5;
                                            *(u16 **)((char *)temp_4_6 + 4) = temp_5_6 + 1;
                                        } else {
                                            func_002D9828(temp_4_6, temp_5_6, 0, temp_7_2, -1, temp_9, temp_10_5);
                                        }
                                        sp10 = fparg0; sp14 = 0; sp18 = fparg1;
                                        temp_f9 = *(f32 *)((char *)temp_18 + 8);
                                        temp_f8 = *(f32 *)((char *)temp_7_2 + 0x20);
                                        temp_f7 = *(f32 *)((char *)temp_17 + 8);
                                        temp_f6 = *(f32 *)((char *)temp_17 + 0);
                                        var_20 = 0;
                                        if ((!(((temp_f7 - temp_f9) * (temp_f8 - fparg0)) < ((temp_f6 - temp_f8) * (temp_f9 - fparg1))) ||
                                             (temp_f5 = *(f32 *)((char *)temp_16 + 8), temp_f4_2 = *(f32 *)((char *)temp_16 + 0),
                                              !(((temp_f5 - temp_f7) * (temp_f6 - fparg0)) < ((temp_f4_2 - temp_f6) * (temp_f7 - fparg1)))) ||
                                             !(((temp_f9 - temp_f5) * (temp_f4_2 - fparg0)) < ((temp_f8 - temp_f4_2) * (temp_f5 - fparg1)))) &&
                                            (temp_f23 = *(f32 *)((char *)temp_7_2 + 0x20), temp_f22 = *(f32 *)((char *)temp_18 + 8),
                                             temp_f1_2 = temp_f23 - fparg0, temp_f0_5 = temp_f22 - fparg1,
                                             !(((temp_f1_2 * temp_f1_2) + (temp_f0_5 * temp_f0_5)) <= temp_f26)) &&
                                            (temp_f2_2 = *(f32 *)((char *)temp_17 + 0), temp_f3 = *(f32 *)((char *)temp_17 + 8),
                                             temp_f1_3 = temp_f2_2 - fparg0, temp_f0_6 = temp_f3 - fparg1,
                                             !(((temp_f1_3 * temp_f1_3) + (temp_f0_6 * temp_f0_6)) <= temp_f26)) &&
                                            (temp_f0_7 = *(f32 *)((char *)temp_16 + 0) - fparg0, temp_f1_4 = *(f32 *)((char *)temp_16 + 8) - fparg1,
                                             !(((temp_f0_7 * temp_f0_7) + (temp_f1_4 * temp_f1_4)) <= temp_f26))) {
                                            temp_f21 = temp_f2_2 - temp_f23;
                                            temp_f20 = temp_f3 - temp_f22;
                                            var_f0 = func_003F3E80((temp_f21 * temp_f21) + (temp_f20 * temp_f20));
                                            temp_f2_3 = 1.0f / var_f0;
                                            temp_f0_8 = ((temp_f21 * temp_f2_3 * (sp10 - temp_f23)) + (temp_f20 * temp_f2_3 * (sp18 - temp_f22))) * temp_f2_3;
                                            var_2 = 0;
                                            if (!(temp_f0_8 < 0.0f) && !(temp_f0_8 >= 1.0f)) {
                                                temp_f1_5 = (temp_f22 + (temp_f20 * temp_f0_8)) - sp18;
                                                temp_f0_9 = (temp_f23 + (temp_f21 * temp_f0_8)) - sp10;
                                                var_2 = 1;
                                                if (!(((temp_f0_9 * temp_f0_9) + (temp_f1_5 * temp_f1_5)) < temp_f26)) var_2 = 0;
                                            }
                                            if (var_2 == 0) {
                                                temp_f23_2 = *(f32 *)((char *)temp_17 + 8);
                                                temp_f22_2 = *(f32 *)((char *)temp_17 + 0);
                                                temp_f20_2 = *(f32 *)((char *)temp_16 + 8) - temp_f23_2;
                                                temp_f21_2 = *(f32 *)((char *)temp_16 + 0) - temp_f22_2;
                                                var_f0_2 = func_003F3E80((temp_f21_2 * temp_f21_2) + (temp_f20_2 * temp_f20_2));
                                                temp_f2_4 = 1.0f / var_f0_2;
                                                temp_f0_10 = ((temp_f21_2 * temp_f2_4 * (sp10 - temp_f22_2)) + (temp_f20_2 * temp_f2_4 * (sp18 - temp_f23_2))) * temp_f2_4;
                                                var_2_2 = 0;
                                                if (!(temp_f0_10 < 0.0f) && !(temp_f0_10 >= 1.0f)) {
                                                    temp_f1_6 = (temp_f23_2 + (temp_f20_2 * temp_f0_10)) - sp18;
                                                    temp_f0_11 = (temp_f22_2 + (temp_f21_2 * temp_f0_10)) - sp10;
                                                    var_2_2 = 1;
                                                    if (!(((temp_f0_11 * temp_f0_11) + (temp_f1_6 * temp_f1_6)) < temp_f26)) var_2_2 = 0;
                                                }
                                                if (var_2_2 == 0) {
                                                    temp_f23_3 = *(f32 *)((char *)temp_16 + 8);
                                                    temp_f22_3 = *(f32 *)((char *)temp_16 + 0);
                                                    temp_f21_3 = *(f32 *)((char *)temp_18 + 8) - temp_f23_3;
                                                    temp_f20_3 = *(f32 *)((char *)temp_7_2 + 0x20) - temp_f22_3;
                                                    var_f0_3 = func_003F3E80((temp_f21_3 * temp_f21_3) + (temp_f20_3 * temp_f20_3));
                                                    temp_f2_5 = 1.0f / var_f0_3;
                                                    temp_f0_12 = ((temp_f20_3 * temp_f2_5 * (sp10 - temp_f22_3)) + (temp_f21_3 * temp_f2_5 * (sp18 - temp_f23_3))) * temp_f2_5;
                                                    var_2_3 = 0;
                                                    if (!(temp_f0_12 < 0.0f) && !(temp_f0_12 >= 1.0f)) {
                                                        temp_f1_7 = (temp_f23_3 + (temp_f21_3 * temp_f0_12)) - sp18;
                                                        temp_f0_13 = (temp_f22_3 + (temp_f20_3 * temp_f0_12)) - sp10;
                                                        var_2_3 = 1;
                                                        if (!(((temp_f0_13 * temp_f0_13) + (temp_f1_7 * temp_f1_7)) < temp_f26)) var_2_3 = 0;
                                                    }
                                                    if (var_2_3 != 0) { var_20 = 1; } else { var_20 = 0; }
                                                } else { var_20 = 1; }
                                            } else { var_20 = 1; }
                                        } else { var_20 = 1; }
                                        if (var_20 != 0) {
                                            temp_5_7 = *(u32 *)((char *)temp_5 + 4);
                                            if (temp_5_7 != *(u32 *)((char *)temp_5 + 8)) {
                                                if (temp_5_7 != 0) *(s32 *)temp_5_7 = *var_19;
                                                *(u32 *)((char *)temp_5 + 4) = temp_5_7 + 4;
                                            } else {
                                                func_002D99E8(temp_5, temp_5_7, var_19);
                                            }
                                        }
                                    }
                                    var_19 += 2;
                                } while (var_19 != *(u16 **)((char *)temp_22 + 4));
                                var_4 = sp38;
                            }
                        }
                    } while (sp24 >= var_4);
                }
                sp34 = sp3C;
            } while (sp28 >= sp3C);
        }
    }
    return temp_5;
}
