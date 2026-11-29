extern s32 func_001E4280(void);
extern s32 func_001E3610(s32, s32);
extern void *func_001E3820(s32, s32, void *);
extern void *func_001FDBA8(s32, void *);
extern s32 func_001FDE60(void);
extern s32 func_00200550(void *, f32 *, s32, s32);
extern s32 func_00201350();
extern f32 sqrtf(f32);

s32 func_001A5A68(void *arg0, s32 arg1) {
    s32 var_2 = 0;
    s32 var_19 = 0;
    s32 var_18 = 0;
    s32 var_22 = 0;
    s32 *arg0_s = (s32 *)arg0;
    s32 temp_16 = arg1 * 4;
    s32 temp_3;
    s32 *temp_2_2;
    s32 temp_3_100;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f0;
    f32 var_f2;
    s32 *temp_4;
    s32 temp_3_2;
    f32 temp_f3;
    s32 *func_table;
    s32 var_16_local;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f1_2;
    f32 temp_f2_2;
    f32 temp_f0_3;
    f32 var_f0;
    s32 *temp_3_4;
    f32 temp_f0_2;
    s32 e3610_Args[2];
    f32 temp_2_6_val;
    s32 temp_2_6_val_addr;
    f32 *temp_2_7;

    /* func_001E3820(func_001E4280(), arg0[7] + temp_16, arg0+0x6C) */
    void *temp_2 = func_001E3820(func_001E4280(), arg0_s[7] + temp_16, (void *)((s32)arg0 + 0x6C));

    if (temp_2 != NULL) {
        /* temp_2->unk8 at byte offset 8 */
        temp_3 = *(s32 *)((s32)temp_2 + 8);
        temp_2_2 = (s32 *)((s32)temp_3 + 0x18);

        /* Check arg0[3]->unk100 */
        temp_3_100 = arg0_s[3];

        if (temp_3_100 != 0) {
            var_19 = 1;
            var_22 = 2;
        } else {
            /* temp_f1 = *(f32 *)(temp_3 + 0x18) */
            temp_f1 = *(f32 *)((s32)temp_3 + 0x18);
            /* temp_f2 = ((f32 *)temp_2_2)[1] */
            temp_f2 = ((f32 *)temp_2_2)[1];
            /* temp_f0 = ((f32 *)temp_2_2)[2] */
            temp_f0 = ((f32 *)temp_2_2)[2];
            var_f2 = temp_f2 * temp_f2;

            if (var_f2 != var_f2) {
                f32 computed = sqrtf((temp_f1 * temp_f1) + var_f2 + (temp_f0 * temp_f0));
                if (var_f2 < 5.0f) {
                    void *temp_2_3;
                    temp_2_3 = func_001FDBA8(func_001FDE60(), (void *)((s32)arg0 + 0x64));
                    if (temp_2_3 != NULL) {
                        temp_4 = (s32 *)((s32)arg0_s[21] + temp_16);
                        temp_3_2 = *temp_4;
                        /* temp_f3 = func_001E3610(func_001E4280(), arg0[9] + temp_16) */
                        e3610_Args[0] = func_001E4280();
                        e3610_Args[1] = arg0_s[9] + temp_16;
                        temp_f3 = *(f32 *)func_001E3610(e3610_Args[0], e3610_Args[1]);

                        if (temp_3_2 < 0x12C) {
                            *temp_4 = temp_3_2 + 1;
                            temp_f0_2 = ((f32 *)arg0_s[21])[0];
                            ((f32 *)arg0_s[21])[0] = temp_f0_2 + temp_f3;
                        } else {
                            temp_f0_2 = ((f32 *)arg0_s[21])[0];
                            ((f32 *)arg0_s[21])[0] = 0.0f;
                            if ((temp_f0_2 / 300.0f - temp_f3) < 0.0001f) {
                                var_19 = 1;
                                var_22 = 0x2D;
                            }
                        }
                    }
                }
            }
        }

        if (func_001A5E00(arg0, arg1) != 0) {
            var_19 = 1;
            var_22 = 0x3C;
        }

        var_18 = 0;
        if (var_19 != 0) {
            func_table = (s32 *)func_00201350();
            var_16_local = 0;

loop_26:
            if (var_16_local < func_table[0]) {
                s32 *temp_4_2 = func_table + (var_16_local * 4);
                s32 *temp_2_5 = temp_4_2 + 48;
                if (temp_4_2 != NULL) {
                    sp0 = ((f32 *)temp_4_2)[48];
                    sp4 = ((f32 *)temp_2_5)[1];
                    sp8 = ((f32 *)temp_2_5)[2];
                    temp_2_6_val = *(f32 *)((s32)temp_2 + 8);
                    /* Use the float's actual address instead of bit-cast pointer */
                    temp_2_6_val_addr = (s32)(&temp_2_6_val);
                    temp_2_7 = (f32 *)((temp_2_6_val_addr + 0xF0));
                    sp10 = temp_2_6_val;
                    sp14 = ((f32 *)temp_2_7)[1];
                    sp18 = ((f32 *)temp_2_7)[2];
                    temp_f1_2 = sp10 - sp0;
                    temp_f2_2 = sp14 - sp4;
                    temp_f0_3 = sp18 - sp8;
                    var_f0 = temp_f0_3 * temp_f0_3;

                    if (func_00200550(temp_4_2, &sp10, 0x40800000, 0x3F800000) != 0) {
                        /* var_18 stays */
                    }
                    if (var_f0 != var_f0) {
                        f32 computed = sqrtf((temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2) + var_f0);
                    }
                    if (var_f0 > 400.0f) {
                        var_18 = 0;
                    }
                }
                var_16_local += 1;
                goto loop_26;
            }
            var_19 = (var_18 != 0) ? 0 : var_19;
            var_2 = var_19;
            temp_3_4 = (s32 *)((s32)arg0_s[24] + temp_16);
            if (*temp_3_4 == 0) {
                *temp_3_4 = var_22;
                goto block_30;
            }
        } else {
block_30:
            var_2 = var_19;
        }
        return var_2;
    }
    return 0;
}
