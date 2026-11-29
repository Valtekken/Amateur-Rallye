typedef struct S_unk4_struct {
    f32 f00, f04, f08, f0C;
    f32 f10, f14;
    f32 f18, f1C;
    s32 i20;
} S_unk4_struct;

typedef struct S_small {
    u8 pad0[0x4];
    f32 f04, f08;
} S_small;

typedef struct S_unk8 {
    S_unk4_struct *unk4;
    S_unk4_struct *unk8;
} S_unk8;

typedef struct S_arg1_50 {
    u8 pad0[0x8];
    S_unk8 *unk8;
    u8 padC[0x10];
    S_unk8 *unk18;
} S_arg1_50;

typedef struct S_arg1 {
    u8 pad0[0x50];
    S_arg1_50 *unk50;
} S_arg1;

typedef struct S_res_inner {
    u8 pad0[0x24];
    s32 flag24;
    f32 f28;
    f32 f2C;
    f32 f30;
    u8 pad34[0xC];
    s32 i40;
    s32 i44;
    f32 f4C;
} S_res_inner;

typedef struct S_res {
    u8 pad0[0x8];
    S_res_inner *inner;
} S_res;

typedef struct S_ret {
    f32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24;
} S_ret;

typedef struct S_this {
    u8 pad0[0x0C];
    f32 f0C;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u8 pad2C[0x4];
    s32 i30;
    s32 i34;
    s32 i38;
    s32 i3C;
    u8 pad40[0x4];
    s32 i44;
    s32 i48;
    s32 i4C;
    s32 i50;
    s32 i54;
    s32 i18;
} S_this;

extern void func_001D7000(void *);
extern s32 func_001E3820(s32, void *, void *);
extern s32 func_002C3C48(void);
extern s32 func_001EA098(s32);
extern s32 func_001E9558(s32, s32);
extern void func_001CB258(void *, f32 *, f32, f32, f32);
extern void func_001CA568(f32 *, f32 *, f32 *);
extern void *func_00262FF8(f32 *, f32 *, f32 *);
extern void func_001D6EB8(f32 *, s32, f32 *, f32 *, f32, f32);
extern s32 func_001D7768(s32, void *);
extern void func_001D77A0(s32, void *, s32 *);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001CA1D8(void *, S_unk4_struct *, f32 *);
extern s32 D_0040E698[2];

void func_0019F730(S_this *arg0, S_arg1 *arg1) {
    S_arg1_50 *unk50;
    S_unk8 *unk8;
    S_res *result;
    S_res_inner *inner;
    S_ret *ret_s;
    s32 temp_20, temp_22, r, temp_2_2;
    s32 var_4, var_20, var_19, var_21;
    f32 sp_00, sp_04, sp_08;
    f32 f20;
    f32 sp_60[16];
    void *ret;
    f32 m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11;
    s32 var_2, var_3;
    f32 var_f13;
    s32 sp_120, sp_124, sp_128, sp_12C;
    S_unk4_struct *temp_16, *temp_16_2, *temp_16_3, *temp_16_4;
    void *temp_16x, *temp_16x2, *temp_16x3, *temp_16x4;
    f32 temp_f0, temp_f0_2, temp_f0_3;
    f32 temp_f1, temp_f1_2, temp_f1_3;
    f32 temp_f2, temp_f2_2;
    f32 temp_f3;
    s32 cond_bit;
    s32 took_branch;

    /* local stack variables */
    f32 sp_0A0, sp_0A4, sp_0A8, sp_0AC;
    f32 sp_0B0, sp_0B4, sp_0B8, sp_0BC;
    f32 sp_0C0, sp_0C4, sp_0D0, sp_0D4;
    f32 sp_0E0, sp_0E4;
    f32 sp_0F0, sp_0F4, sp_0F8, sp_0FC;
    f32 sp_100, sp_104, sp_108, sp_10C;
    s32 sp_110;

    if (arg1 == NULL) return;
    unk50 = arg1->unk50;
    if (unk50 == NULL) return;
    unk8 = unk50->unk8;
    if (unk8 == NULL) return;
    func_001D7000(unk8);
    result = (S_res *)func_001E3820(func_001E4280(), (void *)((u8 *)arg1 + 0x5C), &D_0040E698);
    if (result == NULL) return;
    inner = result->inner;
    if (inner == NULL) return;
    if (inner->flag24 == 0) return;
    temp_20 = inner->i40;
    temp_22 = inner->i44;
    r = func_002C3C48();
    temp_2_2 = func_001EA098(r);
    if (temp_2_2 != 0) {
        if (func_001E9558(temp_2_2, temp_20) != 0) {
            if (func_001E9558(temp_2_2, temp_22) != 0) {
                return;
            }
        }
    }
    sp_00 = inner->f28;
    sp_04 = inner->f2C;
    sp_08 = inner->f30;
    func_001CB258((void *)((u8 *)unk50 + 0x20), &sp_00, sp_00, sp_04, inner->f4C);
    f20 = inner->f4C;
    if (f20 < 0.0f) f20 = -f20;
    m0 = sp_00; m1 = sp_04; m2 = sp_08;
    m3 = *(f32 *)((u8 *)&sp_00 + 0xC);
    m4 = *(f32 *)((u8 *)&sp_00 + 0x10); m5 = *(f32 *)((u8 *)&sp_00 + 0x14);
    m6 = *(f32 *)((u8 *)&sp_00 + 0x18); m7 = *(f32 *)((u8 *)&sp_00 + 0x1C);
    m8 = *(f32 *)((u8 *)&sp_00 + 0x20); m9 = *(f32 *)((u8 *)&sp_00 + 0x24);
    m10 = *(f32 *)((u8 *)&sp_00 + 0x28); m11 = *(f32 *)((u8 *)&sp_00 + 0x2C);
    sp_60[0] = m0; sp_60[1] = m1; sp_60[2] = m2; sp_60[3] = m3;
    sp_60[4] = m4; sp_60[5] = m5; sp_60[6] = m6; sp_60[7] = m7;
    sp_60[8] = m8; sp_60[9] = m9; sp_60[10] = m10; sp_60[11] = m11;
    sp_60[12] = 0.0f; sp_60[13] = 0.0f; sp_60[14] = 0.0f; sp_60[15] = 1.0f;
    func_001CA568(&sp_60[0], &sp_00, &sp_60[12]);
    ret = func_00262FF8(&sp_60[0], &sp_00, &sp_60[12]);
    ret_s = (S_ret *)ret;

    sp_0A0 = 0.0f;
    sp_0A4 = 0.0f;
    sp_0A8 = 0.0f;
    sp_0AC = 0.0f;
    sp_0B0 = ret_s->f8;
    sp_0B4 = ret_s->fC;
    sp_0B8 = ret_s->f10;
    sp_0BC = ret_s->f14;
    sp_0C0 = *(f32 *)((u8 *)&sp_00 + 0x2C);
    sp_0C4 = *(f32 *)((u8 *)&sp_00 + 0x30);
    sp_0D0 = *(f32 *)((u8 *)&sp_00 + 0x34);
    sp_0D4 = *(f32 *)((u8 *)&sp_00 + 0x38);
    sp_0E0 = ret_s->f0;
    sp_0E4 = ret_s->f4;
    ret_s->f0 = 0.0f;
    ret_s->f4 = 1.0f;
    ret_s->f8 = 0.0f;
    func_001CA568(&sp_00, &sp_0A4, &sp_0A0);
    func_001CA568(&sp_60[0], &sp_00, &sp_0B0);
    ret = func_00262FF8(&sp_60[0], &sp_00, &sp_0B0);
    ret_s = (S_ret *)ret;

    temp_f1 = ret_s->f20 - ret_s->f8;
    sp_0C4 = ret_s->f8 + arg0->f18 * temp_f1;
    sp_0C0 = ret_s->f8 + arg0->f14 * temp_f1;
    temp_f1_2 = ret_s->f8;
    temp_f0 = ret_s->f20 - temp_f1_2;
    sp_0D4 = temp_f1_2 + arg0->f20 * temp_f0;
    sp_0D0 = temp_f1_2 + arg0->f1C * temp_f0;
    temp_f2_2 = ret_s->f4;
    temp_f0_2 = ret_s->f24 - temp_f2_2;
    sp_0E4 = temp_f2_2 + arg0->f10 * temp_f0_2;
    sp_0E0 = temp_f2_2 + arg0->f0C * temp_f0_2;

    var_4 = 0;
    if ((sp_0D0 < sp_0A8) && (sp_0A8 < sp_0D4)) var_4 = 1;
    var_20 = 0;
    if ((sp_0C0 < sp_0A8) && (sp_0A8 < sp_0C4)) var_20 = 1;
    var_19 = 0;
    if ((sp_0E0 < sp_0A4) && (sp_0A4 < sp_0E4)) var_19 = 1;
    var_21 = 1;
    if (!(fabsf(sp_0A0 - ret_s->f20) < fabsf(sp_0A0 - ret_s->f14))) var_21 = 0;

    if ((var_4 != 0) || (var_20 != 0)) {
        var_f13 = 1.0f;
    } else {
        var_f13 = 0.5f;
        if (var_19 != 0) {
            var_f13 = 0.1f;
        }
    }

    func_001D6EB8(&sp_0AC, 0, &sp_0A0, &sp_0A4, f20, var_f13);

    sp_0F0 = sp_0AC;
    sp_0F4 = sp_0B0;
    sp_0F8 = sp_0B4;
    sp_0FC = sp_0B8;
    sp_100 = sp_0C0;
    sp_104 = sp_0C4;
    sp_108 = sp_0D0;
    sp_10C = sp_0D4;
    sp_110 = sp_0E0;

    if (unk8->unk4 != unk8->unk8) {
        if (unk8->unk4 != NULL) {
            S_unk4_struct *p = unk8->unk4;
            p->f00 = sp_0F0;
            p->f04 = sp_0F4;
            p->f08 = sp_0F8;
            p->f0C = sp_0FC;
            S_small *small = (S_small *)unk8->unk8;
            small->f04 = sp_100;
            small->f08 = sp_104;
            p->f18 = sp_108;
            p->f1C = sp_10C;
            p->i20 = sp_110;
            unk8->unk4 = (S_unk4_struct *)((u8 *)unk8->unk4 + 0x24);
        }
    } else {
        func_001CA1D8(unk8, unk8->unk4, &sp_0F0);
    }

    took_branch = 0;
    if (arg0->i18 != 0) {
        if ((var_20 != 0) && (arg0->f24 < f20)) {
            temp_16x = (void *)((u8 *)arg0 + 0x30);
            if (arg0->i30 != -1) {
                sp_120 = func_001D7768(arg0->i18, temp_16x) + 1;
                func_001D77A0(arg0->i18, temp_16x, &sp_120);
                var_3 = sp_120;
                var_2 = arg0->i48;
                took_branch = 1;
            }
        }
        if (!took_branch) {
            temp_f0_3 = arg0->f28;
            if (var_19 != 0) {
                if (temp_f0_3 < f20) {
                    temp_16x2 = (void *)((u8 *)arg0 + 0x34);
                    if (arg0->i34 != -1) {
                        sp_124 = func_001D7768(arg0->i18, temp_16x2) + 1;
                        func_001D77A0(arg0->i18, temp_16x2, &sp_124);
                        var_3 = sp_124;
                        var_2 = arg0->i4C;
                        took_branch = 1;
                    }
                }
                if (!took_branch) {
                    if (temp_f0_3 < f20) {
                        if (var_21 != 0) {
                            temp_16x3 = (void *)((u8 *)arg0 + 0x38);
                            if (arg0->i38 != -1) {
                                sp_128 = func_001D7768(arg0->i18, temp_16x3) + 1;
                                func_001D77A0(arg0->i18, temp_16x3, &sp_128);
                                var_3 = sp_128;
                                var_2 = arg0->i50;
                                took_branch = 1;
                            }
                        }
                        if (!took_branch) {
                            temp_16x4 = (void *)((u8 *)arg0 + 0x3C);
                            if (arg0->i3C != -1) {
                                sp_12C = func_001D7768(arg0->i18, temp_16x4) + 1;
                                func_001D77A0(arg0->i18, temp_16x4, &sp_12C);
                                var_3 = sp_12C;
                                var_2 = arg0->i54;
                                took_branch = 1;
                            }
                        }
                    }
                }
            } else {
                if (temp_f0_3 < f20) {
                    if (var_21 != 0) {
                        temp_16x3 = (void *)((u8 *)arg0 + 0x38);
                        if (arg0->i38 != -1) {
                            sp_128 = func_001D7768(arg0->i18, temp_16x3) + 1;
                            func_001D77A0(arg0->i18, temp_16x3, &sp_128);
                            var_3 = sp_128;
                            var_2 = arg0->i50;
                            took_branch = 1;
                        }
                    }
                    if (!took_branch) {
                        temp_16x4 = (void *)((u8 *)arg0 + 0x3C);
                        if (arg0->i3C != -1) {
                            sp_12C = func_001D7768(arg0->i18, temp_16x4) + 1;
                            func_001D77A0(arg0->i18, temp_16x4, &sp_12C);
                            var_3 = sp_12C;
                            var_2 = arg0->i54;
                            took_branch = 1;
                        }
                    }
                }
            }
        }
    }
    if (took_branch) {
        if (var_2 >= var_3) {
            arg0->i44 = arg0->i44 + 1;
        }
    }
    func_001E3EC0(func_001E4280(), (void *)((u8 *)arg0 + 0x40), arg0->i44);
    return;
}
