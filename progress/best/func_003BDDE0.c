typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

extern void *func_00152D28(void *, s32, void *);
extern void *func_003D2910(u32);
extern void *func_002B1FC0(u32, s32, void *);
extern void func_002B2028(void *, void *);
extern void *func_001D9F40(void *, void *, void *, s32);
extern void *func_001D9598(void *, u32, void *, s32);
extern void *func_001D94C0(void *, void *, void *);
extern s32 func_00151930(void *);
extern u32 D_0040E618[];

void func_003BDDE0(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 sp10;
    u32 sp14;
    void *temp_4;
    void *temp_4_4;
    void *temp_4_6;
    s32 temp_17_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_5_2;
    s32 var_18;
    s32 var_22;
    s32 var_3;
    s32 var_5;
    u32 temp_16;
    u32 temp_17;
    u32 temp_21;
    u32 temp_2_3;
    u32 temp_2_7;
    u32 temp_4_2;
    u32 temp_5;
    u32 var_16;
    u32 var_17;
    u32 var_20;
    void *temp_3;
    void *temp_3_4;
    void *temp_4_3;
    void *temp_4_5;
    void *var_16_2;

    sp14 = arg2;
    if (arg2 != 0) {
        temp_5 = *(u32 *)((s8 *)arg0 + 4);
        if ((u32)((s32)(*(s32 *)((s8 *)arg0 + 8) - temp_5) >> 3) < arg2) {
            temp_2 = (s32)(temp_5 - *(s32 *)arg0) >> 3;
            temp_5_2 = (u32)temp_2 < arg2;
            sp10 = temp_2;
            temp_2_2 = temp_2 + (temp_5_2 ? sp14 : sp10);
            var_22 = temp_2_2 * 8;
            if (temp_2_2 != 0) {
                if (var_22 != 0) {
                    temp_2_3 = (u32)func_002B1FC0(var_22, temp_5_2, &sp10);
                    var_20 = temp_2_3;
                    if (temp_2_3 == 0) {
                        var_20 = (u32)func_003D2910(var_22);
                    }
                } else if (*(u32 *)D_0040E618 != 0) {
                    var_20 = *(u32 *)D_0040E618;
                    *(void **)D_0040E618 = *(void **)D_0040E618;
                } else {
                    var_20 = (u32)func_00152D28(0, temp_5_2, (void *)D_0040E618);
                }
            } else {
                var_20 = 0;
                var_22 = 0;
            }
            temp_17 = *(u32 *)((s8 *)arg0 + 4);
            temp_21 = (u32)func_001D9F40(arg1, *(u32 *)((s8 *)arg0 + 4), func_001D9598(func_001D9F40(*(u32 *)arg0, arg1, var_20, 0), sp14, arg3, 0), 0);
            var_16 = *(u32 *)arg0;
            if (var_16 < temp_17) {
                do {
                    temp_3 = *(void **)var_16;
                    temp_4 = (s8 *)temp_3 - 0x10;
                    temp_2_4 = *(s32 *)((s8 *)temp_4 + 8) - 1;
                    *(s32 *)((s8 *)temp_4 + 8) = temp_2_4;
                    if (temp_2_4 == 0) {
                        if ((*(s32 *)((s8 *)temp_4 + 4) + 0x10) == 0) {
                            *(void **)((s8 *)temp_3 - 0x10) = *(void **)D_0040E618;
                            *(void **)D_0040E618 = temp_4;
                            goto block_48;
                        }
                        var_16 += 8;
                        func_002B2028(temp_4, 0);
                    } else {
block_48:
                        var_16 += 8;
                    }
                } while (var_16 < temp_17);
            }
            temp_4_2 = *(u32 *)arg0;
            temp_2_5 = (s32)(*(s32 *)((s8 *)arg0 + 8) - temp_4_2) >> 3;
            if (temp_2_5 != 0) {
                if ((temp_2_5 * 8) != 0) {
                    func_002B2028((void *)temp_4_2, 0);
                } else {
                    *(void **)temp_4_2 = *(void **)D_0040E618;
                    *(void **)D_0040E618 = (void *)temp_4_2;
                }
            }
            *(u32 *)((s8 *)arg0 + 4) = temp_21;
            *(s32 *)((s8 *)arg0 + 8) = (s32)(var_20 + var_22);
            *(u32 *)arg0 = var_20;
        } else {
            temp_3_2 = *(s32 *)arg3;
            temp_4_3 = (s8 *)temp_3_2 - 0x10;
            if (*(s32 *)((s8 *)temp_4_3 + 0xC) != 0) {
                var_5 = (s32)func_00151930(temp_4_3);
            } else {
                var_5 = temp_3_2;
                *(s32 *)((s8 *)temp_4_3 + 8) = *(s32 *)((s8 *)temp_4_3 + 8) + 1;
            }
            temp_16 = *(u32 *)((s8 *)arg0 + 4);
            temp_17_2 = (s32)(temp_16 - arg1) >> 3;
            *(s32 *)((s8 *)sp10 + 4) = *(s32 *)((s8 *)arg3 + 4);
            *(s32 *)sp10 = var_5;
            if (sp14 < (u32)temp_17_2) {
                var_17 = temp_16;
                func_001D9F40(temp_16 - (sp14 * 8), temp_16, temp_16, 0);
                temp_3_3 = sp14 * 8;
                var_16_2 = temp_16 - temp_3_3;
                *(u32 *)((s8 *)arg0 + 4) = *(u32 *)((s8 *)arg0 + 4) + temp_3_3;
                var_18 = (s32)(var_16_2 - arg1) >> 3;
                if (var_18 > 0) {
                    do {
                        var_17 -= 8;
                        var_16_2 -= 8;
                        if (var_16_2 != var_17) {
                            temp_3_4 = *(void **)var_17;
                            temp_4_4 = (s8 *)temp_3_4 - 0x10;
                            temp_2_6 = *(s32 *)((s8 *)temp_4_4 + 8) - 1;
                            *(s32 *)((s8 *)temp_4_4 + 8) = temp_2_6;
                            if (temp_2_6 == 0) {
                                if ((*(s32 *)((s8 *)temp_4_4 + 4) + 0x10) == 0) {
                                    *(void **)((s8 *)temp_3_4 - 0x10) = *(void **)D_0040E618;
                                    *(void **)D_0040E618 = temp_4_4;
                                } else {
                                    func_002B2028(temp_4_4, 0);
                                }
                            }
                            var_3 = *(s32 *)var_16_2;
                            temp_4_5 = (s8 *)var_3 - 0x10;
                            if (*(s32 *)((s8 *)temp_4_5 + 0xC) == 0) {
                                *(s32 *)((s8 *)temp_4_5 + 8) = *(s32 *)((s8 *)temp_4_5 + 8) + 1;
                            } else {
                                var_3 = (s32)func_00151930(temp_4_5);
                            }
                            *(s32 *)var_17 = var_3;
                        }
                        var_18 -= 1;
                        *(s32 *)((s8 *)var_17 + 4) = *(s32 *)((s8 *)var_16_2 + 4);
                    } while (var_18 > 0);
                }
                func_001D94C0(arg1, (u8 *)arg1 + (sp14 * 8), (void *)sp10);
            } else {
                func_001D9598(temp_16, sp14 - temp_17_2, (void *)sp10, 0);
                temp_2_7 = *(u32 *)((s8 *)arg0 + 4) + ((sp14 - temp_17_2) * 8);
                *(u32 *)((s8 *)arg0 + 4) = temp_2_7;
                func_001D9F40(arg1, temp_16, temp_2_7, 0);
                *(u32 *)((s8 *)arg0 + 4) = *(u32 *)((s8 *)arg0 + 4) + (temp_17_2 * 8);
                func_001D94C0(arg1, temp_16, (void *)sp10);
            }
            temp_4_6 = (s8 *)sp10 - 0x10;
            temp_2_8 = *(s32 *)((s8 *)temp_4_6 + 8) - 1;
            *(s32 *)((s8 *)temp_4_6 + 8) = temp_2_8;
            if (temp_2_8 == 0) {
                if ((*(s32 *)((s8 *)temp_4_6 + 4) + 0x10) != 0) {
                    func_002B2028(temp_4_6, (void *)sp10);
                } else {
                    *(void **)((s8 *)sp10 - 0x10) = *(void **)D_0040E618;
                    *(void **)D_0040E618 = temp_4_6;
                }
            }
        }
    }
}
