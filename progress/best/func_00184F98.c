extern s32 func_001E4280(void);
extern s32 func_001E3598(s32, s32);
extern f32 func_001E3610(s32, void *);
extern void func_001E3E90(s32, void *, f32);
extern s32 D_00475BC8[];

typedef struct {
    u8 pad[0x10];
    s32 unk10;
    s32 unk14;
    u8 *unk18;
    u8 *unk1C;
    s32 unk20;
    u8 *unk24;
    u8 *unk28;
    u8 *unk2C;
    u8 *unk30;
    u8 *unk34;
    s32 unk38;
} S;

void func_00184F98(S *arg0) {
    s32 var_16;
    s32 temp_5;
    s32 temp_2_4;
    s32 temp_4_2;
    s32 temp_2_5;
    s32 temp_17;
    s32 var_20;
    s32 temp_18;
    s32 temp_17_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 *t2;
    f32 *t2_2;
    f32 *t2_3;
    f32 *t4;
    f32 *t2_6;
    s32 *t5_2;
    u8 *temp_22;
    u8 *temp_16;
    u8 *temp_16_2;
    s32 neg1;

    var_16 = 0;
    neg1 = -1;
    if (arg0->unk14 > 0) {
        do {
            temp_5 = var_16 * 4;
            if (func_001E3598(func_001E4280(), (s32)(arg0->unk28 + temp_5)) == 0 &&
                func_001E3598(func_001E4280(), (s32)(arg0->unk24 + temp_5)) == 0) {
                if (arg0->unk10 != 0) {
                    temp_22 = (u8 *)arg0 + 0x38;
                    temp_f0 = func_001E3610(func_001E4280(), temp_22);
                    if (temp_f0 > 0.0f) {
                        var_20 = 0;
                        if (arg0->unk14 > 0) {
                            do {
                                temp_17 = var_20 * 4;
                                var_20 += 1;
                                t2 = (f32 *)(temp_17 + arg0->unk18);
                                *t2 += temp_f0;
                                temp_18 = func_001E4280();
                                temp_16 = arg0->unk34 + temp_17;
                                func_001E3E90(temp_18, temp_16, func_001E3610(func_001E4280(), arg0->unk34 + temp_17) + temp_f0);
                            } while (var_20 < arg0->unk14);
                        }
                        func_001E3E90(func_001E4280(), temp_22, 0.0f);
                    }
                } else {
                    temp_f0_2 = func_001E3610(func_001E4280(), (void *)(arg0->unk30 + temp_5));
                    if (temp_f0_2 > 0.0f) {
                        t2_2 = (f32 *)(temp_5 + arg0->unk18);
                        *t2_2 += temp_f0_2;
                        func_001E3E90(func_001E4280(), (void *)(arg0->unk30 + temp_5), 0.0f);
                        temp_17_2 = func_001E4280();
                        temp_16_2 = arg0->unk34 + temp_5;
                        func_001E3E90(temp_17_2, temp_16_2, func_001E3610(func_001E4280(), (void *)(arg0->unk34 + temp_5)) + temp_f0_2);
                    }
                }
                t2_3 = (f32 *)(temp_5 + arg0->unk18);
                *t2_3 += (f32)arg0->unk20 * 0.033333335f;
                temp_2_4 = arg0->unk20;
                if (temp_2_4 != 1) {
                    if (temp_2_4 == neg1) {
                        if (*(f32 *)(temp_5 + arg0->unk18) > 0.5f) {
                            goto block_17;
                        }
                        goto block_18;
                    }
                } else {
block_17:
                    t4 = (f32 *)(temp_5 + arg0->unk18);
                    *t4 += (f32)D_00475BC8[*(s32 *)(temp_5 + arg0->unk1C)] * 0.005f;
                    t5_2 = (s32 *)(temp_5 + arg0->unk1C);
                    temp_2_5 = *t5_2;
                    temp_4_2 = temp_2_5 + 1;
                    {
                        s32 adj = temp_2_5 + 8;
                        if (neg1 < temp_4_2) adj = temp_4_2;
                        *t5_2 = temp_4_2 - ((adj >> 3) << 3);
                    }
block_18:
                    if (arg0->unk20 == neg1) {
                        t2_6 = (f32 *)(temp_5 + arg0->unk18);
                        if (*t2_6 < 0.0f) {
                            *t2_6 = 0.0f;
                        }
                    }
                }
                func_001E3E90(func_001E4280(), (void *)(arg0->unk2C + temp_5), *(f32 *)(temp_5 + arg0->unk18));
            }
            var_16 += 1;
        } while (var_16 < arg0->unk14);
    }
}
