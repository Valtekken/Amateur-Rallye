extern void *func_00262FF8(void *, void *, void **);
extern void func_001CA568(void *, f32 *, f32 *);
extern s32 func_00263E58(void *, f32 *, void *, s32, s32, f32 *);

typedef struct {
    s32 unkC;
} S_unk50;

typedef struct {
    void *unk50;
} S_temp16_2;

typedef struct {
    void **unk0;
    void *unk10;
    void *unk14;
    f32 unk18;
} S_arg0;

void func_002639C8(S_arg0 *arg0, void **arg1) {
    s32 var_20;
    s32 bound;
    s32 var_21;
    s32 inner_bound;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp70;
    void *temp_2;
    void **temp_6;
    void *temp_18;
    void *temp_5;
    S_unk50 *temp_4;
    void *temp_16;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    u32 temp_2_3;
    void *temp_4_2;
    u32 temp_5_2;
    void *temp_16_2;
    S_unk50 *temp_4_3;
    s32 temp_20;
    s32 temp_17_2;
    s32 index;

    bound = (s32)((char *)arg0->unk14 - (char *)arg0->unk10) >> 4;

    if (bound != 0) {
        var_20 = 0;
        do {
            temp_2 = (char *)*arg1 + var_20 * 32;
            temp_6 = arg0->unk0 + var_20 * 4;
            temp_18 = arg0->unk0[var_20];
            temp_5 = (char *)temp_2 + 4;

            sp20 = 0.0f;
            sp24 = 0.0f;
            sp28 = 0.0f;

            temp_4 = (S_unk50 *)((char *)temp_18 + 0x50);
            if (temp_4->unkC != 0) {
                var_21 = 0;
                temp_16 = func_00262FF8(temp_4, temp_5, temp_6);
                temp_17 = (char *)temp_16 + 0x14;
                temp_2_2 = func_00262FF8(temp_4, NULL, NULL);
                temp_3 = (char *)temp_2_2 + 0x20;

                sp30 = *(f32 *)((char *)temp_16 + 0x14);
                sp34 = 0.0f;
                sp38 = *(f32 *)((char *)temp_3 + 8);
                sp40 = *(f32 *)((char *)temp_2_2 + 0x20);
                sp44 = 0.0f;
                sp48 = *(f32 *)((char *)temp_3 + 8);
                sp50 = *(f32 *)((char *)temp_2_2 + 0x20);
                sp54 = 0.0f;
                sp58 = *(f32 *)((char *)temp_17 + 8);
                sp60 = *(f32 *)((char *)temp_16 + 0x14);
                sp64 = 0.0f;
                sp68 = *(f32 *)((char *)temp_17 + 8);

                func_001CA568(temp_4, &sp30, &sp30);
                func_001CA568((char *)temp_4 + 0x20, &sp40, &sp40);
                func_001CA568((char *)temp_4 + 0x40, &sp50, &sp50);
                func_001CA568((char *)temp_4 + 0x60, &sp60, &sp60);

                temp_2_3 = var_20 * 16;
                temp_4_2 = (char *)arg0->unk10 + temp_2_3;

                inner_bound = (s32)((char *)*(s32 *)((char *)temp_4_2 + 8) - (char *)*(s32 *)((char *)temp_4_2 + 4)) >> 2;

                if (inner_bound != 0) {
                    sp70 = 0.0f;
                    do {
                        temp_5_2 = var_21 * 4;
                        index = *(s32 *)((char *)*(s32 *)((char *)temp_4_2 + 4) + temp_5_2);
                        temp_16_2 = arg0->unk0[index];
                        temp_4_3 = (S_unk50 *)((char *)temp_16_2 + 0x50);

                        if (temp_4_3->unkC != 0) {
                            func_00262FF8(arg0->unk10, NULL, NULL);
                            temp_20 = (s32)func_00262FF8(temp_4_3, NULL, NULL) + 0x14;
                            temp_17_2 = (s32)func_00262FF8(((S_temp16_2 *)temp_16_2)->unk50, NULL, NULL) + 0x20;

                            if (func_00263E58(arg0, &sp30, temp_16_2, temp_20, temp_17_2, &sp70) != 0) {
                                sp20 += sp30 - sp70;
                                sp24 += sp34 - 0.0f;
                                sp28 += sp38 - 0.0f;
                            }
                            if (func_00263E58(arg0, &sp40, temp_16_2, temp_20, temp_17_2, &sp70) != 0) {
                                sp20 += sp40 - sp70;
                                sp24 += sp44 - 0.0f;
                                sp28 += sp48 - 0.0f;
                            }
                            if (func_00263E58(arg0, &sp50, temp_16_2, temp_20, temp_17_2, &sp70) != 0) {
                                sp20 += sp50 - sp70;
                                sp24 += sp54 - 0.0f;
                                sp28 += sp58 - 0.0f;
                            }
                            if (func_00263E58(arg0, &sp60, temp_16_2, temp_20, temp_17_2, &sp70) != 0) {
                                sp20 += sp60 - sp70;
                                sp24 += sp64 - 0.0f;
                                sp28 += sp68 - 0.0f;
                            }
                        }
                        var_21++;
                    } while (var_21 < inner_bound);
                }
            }

            *(f32 *)((char *)temp_2 + 4) = sp20;
            *(f32 *)((char *)temp_2 + 0xC) = sp28;

            var_20++;
        } while (var_20 < bound);
    }
}
