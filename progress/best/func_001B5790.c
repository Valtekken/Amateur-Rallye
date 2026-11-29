/* Forward declarations for callees */
extern s32 func_0021F4B0(void);
extern u32 func_0021E9C0(void *arg0, s32 arg1);
extern s32 func_002C3C48(u32 arg0, void *arg1, u32 arg2, s32 arg3);
extern void func_001E9D80(void *arg0, s32 arg1, void *arg2, void *arg3);
extern void *func_002015D8(void);
extern void func_001B1FB0(void *arg0, void *arg1, void *arg2);
extern f32 func_001D5E70(f32 fparg0, f32 fparg1);
extern s32 func_001A12E0(void);
extern void func_002B2028(u32 arg0, u32 arg1, s32 arg2);

/* Struct for arg0 */
typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} S_func_001B5790_arg0;

/* Struct for arg1 (S_func_001B2408_arg0) - only fields used in this function */
typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    s32 unk_1C;
    f32 unk_20;
    s32 unk_24;
    f32 unk_28;
    s32 unk_2C;
    f32 unk_30;
    s32 unk_34;
    f32 unk_38;
    f32 unk_3C;
    f32 unk_40;
    u8 pad_44[4];
    f32 unk_48;
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    u8 pad_68[4];
    f32 unk_6C;
    f32 unk_70;
    f32 unk_74;
    f32 unk_78;
    f32 unk_7C;
    u8 pad_80[4];
    f32 unk_84;
    f32 unk_88;
    f32 unk_8C;
    u8 pad_90[4];
    f32 unk_94;
    f32 unk_98;
    u8 pad_9C[4];
    f32 unk_A0;
    f32 unk_A4;
    f32 unk_A8;
    f32 unk_AC;
    f32 unk_B0;
    f32 unk_B4;
    f32 unk_B8;
    f32 unk_BC;
    f32 unk_C0;
    f32 unk_C4;
    void *unk_C8;
    s32 unk_CC;
    u8 pad_D0[4];
    s32 unk_D4;
    u8 pad_D8[8];
    s32 unk_E0;
    s32 unk_E4;
    u8 pad_E8[4];
    void *unk_EC;
    s32 unk_F0;
    u8 pad_F4[4];
    void *unk_F8;
    s32 unk_FC;
    u8 pad_100[4];
    f32 unk_104;
    void *unk_108;
    u8 pad_10C[8];
    f32 unk_114;
    f32 unk_118;
    f32 unk_11C;
    f32 unk_120;
    f32 unk_124;
    f32 unk_128;
    f32 unk_12C;
    f32 unk_130;
    void *unk_134;
    s32 unk_138;
    u8 pad_13C[4];
    f32 unk_140;
    s32 unk_144;
    f32 unk_148;
} S_func_001B2408_arg0;

/* Object returned by func_002015D8 - based on assembly */
typedef struct {
    u8 pad_0[8];
    void *unk_8;      // vtable pointer
    u8 pad_C[0x34];
    s16 unk_40;       // offset
    void (*fn)(void *, void *, void *, void *, void *, void *); // at 0x44
} Obj002015D8;

extern u32 D_0040E618[];

void func_001B5790(S_func_001B5790_arg0 *arg0, S_func_001B2408_arg0 *arg1) {
    f32 sp0, sp4, sp8, sp10, sp14, sp18;
    f32 sp20, sp24, sp28;
    s32 sp30, sp34, sp38;
    f32 sp40, sp44, sp48, sp50, sp54, sp58;
    f32 sp60, sp64, sp68, sp70, sp74, sp78;
    f32 sp80, sp84, sp88, sp90, sp94, sp98;
    f32 spA0, spA4, spA8, spB0, spB4, spB8;
    f32 spC0, spC4, spC8, spD0, spD4, spD8;
    f32 spE0, spE4, spE8, spF0, spF4, spF8;
    S_func_001B5790_arg0 *sp100;
    s32 sp104;
    void *sp108;
    void *sp10C;
    s32 sp110;
    void *sp114;
    f32 var_f22;
    s32 temp_16;
    s32 temp_2;
    u32 temp_3;
    u32 temp_4;
    s32 temp_7;
    s32 var_16;
    s32 var_18;
    s32 var_19;
    u32 temp_3_2;
    u32 temp_4_2;
    u32 var_3;
    u32 var_3_2;
    Obj002015D8 **temp_9;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    Obj002015D8 *temp_2_4;
    void *temp_2_5;
    void *temp_5;
    s32 temp_2_2;
    s32 temp_2_3;
    f32 temp_f1;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f4;
    f32 temp_f22;
    f32 temp_f21;
    f32 temp_f4_2;
    f32 temp_f0_3;
    f32 temp_f3;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f5;
    f32 temp_f10;
    f32 temp_f8;
    f32 temp_f7;
    f32 temp_f9;
    f32 temp_f1_2;
    f32 temp_f2_3;
    f32 temp_f6;
    f32 temp_f4_3;
    f32 temp_f3_2;
    f32 temp_f0_4;
    f32 temp_f1_3;
    f32 temp_f2_4;
    f32 temp_f6_2;
    f32 temp_f3_3;
    f32 temp_f4_4;

    sp100 = arg0;
    var_f22 = arg1->unk_04;
    sp104 = 0;
    sp108 = &sp50;
    var_16 = arg1->unk_E0;
    sp10C = &sp60;
    sp0 = arg1->unk_00;
    sp8 = arg1->unk_08;
    sp4 = arg1->unk_04;
    arg1->unk_D4 = 0;
    if (var_16 != arg1->unk_E4) {
        do {
            temp_4 = func_0021F4B0();
            sp114 = (void *)((u8 *)arg1 + 0xE0);
            temp_2 = func_0021E9C0((void *)temp_4, var_16);
            temp_5 = (void *)((u8 *)arg1 + 0xEC);
            if (temp_2 != 0) {
                temp_4_2 = *(u32 *)((u8 *)temp_5 + 4);
                temp_3 = *(u32 *)((u8 *)arg1 + 0xEC);
                sp110 = var_16 + 4;
                temp_7 = temp_4_2 - temp_3;
                if (temp_3 < temp_4_2) {
                    var_3 = temp_3 + 0x2C;
                    do {
                        var_3 += 0x2C;
                    } while (var_3 < temp_4_2);
                }
                *(u32 *)((u8 *)temp_5 + 4) = temp_4_2 - temp_7;
                temp_2_2 = func_002C3C48(temp_4_2, temp_5, temp_4_2, temp_7);
                sp20 = 0.0f;
                sp24 = 100.0f;
                sp28 = 0.0f;
                sp10 = sp0 + sp20;
                sp14 = sp4 + sp24;
                sp18 = sp8 + sp28;
                func_001E9D80((void *)temp_2_2, temp_2, &sp10, temp_5);
                temp_2_3 = (s32)(((u32)((u8 *)temp_5 + 4 - (u8 *)arg1 - 0xEC) * 0xBA2E8BA3u) >> 2);
                if (temp_2_3 > 0) {
                    var_18 = temp_2_3;
                    var_19 = 0;
                    do {
                        temp_17 = (void *)((u8 *)arg1->unk_EC + var_19);
                        temp_16 = *(u32 *)((u8 *)temp_17 + 4);
                        if (temp_16 == func_001A12E0()) {
                            f32 temp_f2_2 = *(f32 *)((u8 *)temp_17 + 0xC) + 0.8f;
                            if ((sp4 <= temp_f2_2) && ((temp_f2_2 - var_f22) > 1.1920929e-7f)) {
                                var_f22 = temp_f2_2;
                                sp104 = 1;
                            }
                        }
                        var_18 -= 1;
                        var_19 += 0x2C;
                    } while (var_18 != 0);
                }
                temp_9 = (Obj002015D8 **)func_002015D8();
                sp10 = sp0;
                sp18 = sp8;
                sp14 = sp4 + 0.5f;
                sp30 = 0;
                sp34 = 0;
                sp38 = 0;
                temp_2_4 = *temp_9;
                temp_2_4->fn(
                    (void *)((u8 *)temp_2_4->unk_8 + temp_2_4->unk_40),
                    (void *)&sp10,
                    (void *)((u8 *)&sp10 + 0x10),
                    (void *)((u8 *)&sp10 + 0x20),
                    (void *)((u8 *)&sp10 + 0x30),
                    temp_2_4->unk_8
                );
                if (((s32)((sp34 - sp30) * 0xB6DB6DB7) >> 3) != 0) {
                    arg1->unk_D4 = 1;
                }
                if (sp30 < sp34) {
                    var_3_2 = sp30 + 0x38;
                    do {
                        var_3_2 += 0x38;
                    } while (var_3_2 < sp34);
                }
                temp_3_2 = (s32)(((sp38 - sp30) * 0xB6DB6DB7) >> 3);
                if (temp_3_2 != 0) {
                    if ((temp_3_2 * 0x38) != 0) {
                        func_002B2028(sp30, sp34, sp38);
                    } else {
                        *(u32 *)sp30 = D_0040E618[-1];
                        D_0040E618[-1] = (u32)sp30;
                    }
                }
                var_16 = sp110;
            }
        } while (var_16 != *(u32 *)((u8 *)sp114 + 4));
    }
    if (sp104 != 0) {
        sp4 = var_f22;
        arg1->unk_D4 = sp104;
    }
    temp_f1 = arg1->unk_A4;
    temp_2_5 = (void *)((u8 *)arg1 + 0xA4);
    sp10 = temp_f1;
    temp_17_2 = (void *)((u8 *)arg1 + 0xB0);
    temp_f0 = *(f32 *)((u8 *)temp_2_5 + 4);
    temp_16_2 = (void *)((u8 *)arg1 + 0xD8);
    sp14 = temp_f0;
    temp_f0_2 = *(f32 *)((u8 *)temp_2_5 + 8);
    sp20 = sp0 - temp_f1;
    sp24 = sp4 - temp_f0;
    sp18 = temp_f0_2;
    sp28 = sp8 - temp_f0_2;
    func_001B1FB0(temp_2_5, &sp50, &sp60);
    temp_f4 = (sp20 * sp50) + (sp24 * sp54) + (sp28 * sp58);
    sp70 = temp_f4;
    sp74 = (sp20 * sp60) + (sp24 * sp64) + (sp28 * sp68);
    sp78 = (sp20 * arg1->unk_B0) + (sp24 * *(f32 *)((u8 *)temp_17_2 + 4)) + (sp28 * *(f32 *)((u8 *)temp_17_2 + 8));
    temp_f22 = func_001D5E70(-1.0f, 1.0f) * arg1->unk_54;
    temp_f21 = func_001D5E70(-1.0f, 1.0f) * arg1->unk_58;
    temp_f4_2 = (temp_f4 + temp_f22) / (arg1->unk_48 + 1.0f);
    temp_f0_3 = func_001D5E70(-1.0f, 1.0f) * arg1->unk_5C;
    temp_f3 = (sp74 + temp_f21) / (arg1->unk_4C + 1.0f);
    temp_f11 = sp50 * temp_f4_2;
    temp_f12 = sp54 * temp_f4_2;
    temp_f13 = sp58 * temp_f4_2;
    temp_f5 = (sp78 + temp_f0_3) / (arg1->unk_50 + 1.0f);
    temp_f10 = sp60 * temp_f3;
    sp90 = temp_f4_2;
    temp_f8 = sp0 - temp_f11;
    sp94 = temp_f3;
    temp_f7 = sp64 * temp_f3;
    sp80 = temp_f22;
    temp_f9 = sp4 - temp_f12;
    sp84 = temp_f21;
    temp_f1_2 = sp8 - temp_f13;
    sp88 = temp_f0_3;
    temp_f2_3 = sp68 * temp_f3;
    temp_f6 = temp_f8 - temp_f10;
    sp98 = temp_f5;
    temp_f4_3 = temp_f9 - temp_f7;
    spC8 = temp_f1_2;
    temp_f3_2 = temp_f1_2 - temp_f2_3;
    spE8 = temp_f2_3;
    spB0 = temp_f6;
    spD0 = temp_f11;
    spD4 = temp_f12;
    spD8 = temp_f13;
    spC0 = temp_f8;
    spC4 = temp_f9;
    spE0 = temp_f10;
    spE4 = temp_f7;
    spB4 = temp_f4_3;
    spB8 = temp_f3_2;
    temp_f0_4 = arg1->unk_B0 * temp_f5;
    temp_f1_3 = *(f32 *)((u8 *)temp_17_2 + 8) * temp_f5;
    temp_f2_4 = *(f32 *)((u8 *)temp_17_2 + 4) * temp_f5;
    temp_f6_2 = temp_f6 - temp_f0_4;
    spF0 = temp_f0_4;
    temp_f3_3 = temp_f3_2 - temp_f1_3;
    spF8 = temp_f1_3;
    temp_f4_4 = temp_f4_3 - temp_f2_4;
    spF4 = temp_f2_4;
    sp100->unk_00 = temp_f6_2;
    sp100->unk_08 = temp_f3_3;
    sp100->unk_04 = temp_f4_4;
    spA0 = temp_f6_2;
    spA4 = temp_f4_4;
    spA8 = temp_f3_3;
}
