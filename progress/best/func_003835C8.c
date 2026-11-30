extern void *func_00152D28(void *, s32, void *);
extern void *func_002B1FC0(u32, s32, void *);
extern void func_002B2028(void *);
extern void *func_002C5D58(void *, void *, void *, s32);
extern void func_002C5DC8(void *, void *, void *);
extern void *func_002C5E28(void *, u32, void *, s32);
extern void func_002C67F8(void *, s32);
extern void func_002C6AF8(void *, void *);
extern void *func_003D2910(u32);
extern u32 D_0040E618[];
extern u32 D_004262D0[];

void func_003835C8(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    s32 sp10;
    u32 sp14;
    s32 temp_17_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_16_2;
    s32 var_17;
    s32 var_18_2;
    s32 var_21;
    u32 temp_16;
    u32 temp_17;
    u32 temp_20;
    u32 temp_2_3;
    u32 temp_2_5;
    u32 temp_4;
    u32 temp_5;
    u32 var_16;
    u32 var_18;
    u32 var_4;
    void *temp_4_2;

    sp14 = arg2;
    if (arg2 != 0) {
        temp_5 = *(u32 *)((s8 *)arg0 + 4);
        if ((u32)((s32)(*(s32 *)((s8 *)arg0 + 8) - temp_5) >> 3) < arg2) {
            temp_2 = (s32)(temp_5 - *(s32 *)arg0) >> 3;
            temp_5_2 = (u32)temp_2 < arg2;
            sp10 = temp_2;
            temp_2_2 = temp_2 + (temp_5_2 ? sp14 : sp10);
            var_21 = temp_2_2 * 8;
            if (temp_2_2 != 0) {
                if (var_21 != 0) {
                    temp_2_3 = (u32)func_002B1FC0(var_21, temp_5_2, &sp10);
                    var_18 = temp_2_3;
                    if (temp_2_3 == 0) {
                        var_18 = (u32)func_003D2910(var_21);
                    }
                } else if (*(u32 *)D_0040E618 != 0) {
                    var_18 = *(u32 *)D_0040E618;
                    *(void **)D_0040E618 = *(void **)D_0040E618;
                } else {
                    var_18 = (u32)func_00152D28(0, temp_5_2, (void *)D_0040E618);
                }
            } else {
                var_18 = 0;
                var_21 = 0;
            }
            temp_17 = *(u32 *)((s8 *)arg0 + 4);
            temp_20 = (u32)func_002C5D58(arg1, *(u32 *)((s8 *)arg0 + 4), func_002C5E28(func_002C5D58(*(u32 *)arg0, arg1, var_18, 0), sp14, arg3, 0), 0);
            var_16 = *(u32 *)arg0;
            if (var_16 < temp_17) {
                var_4 = var_16;
                do {
                    func_002C67F8((void *)var_4, 2);
                    var_16 += 8;
                    var_4 = var_16;
                } while (var_16 < temp_17);
            }
            temp_4 = *(u32 *)arg0;
            temp_2_4 = (s32)(*(s32 *)((s8 *)arg0 + 8) - temp_4) >> 3;
            if (temp_2_4 != 0) {
                if ((temp_2_4 * 8) != 0) {
                    func_002B2028((void *)temp_4);
                } else {
                    *(void **)temp_4 = *(void **)D_0040E618;
                    *(void **)D_0040E618 = (void *)temp_4;
                }
            }
            *(u32 *)((s8 *)arg0 + 4) = temp_20;
            *(s32 *)((s8 *)arg0 + 8) = (s32)(var_18 + var_21);
            *(u32 *)arg0 = var_18;
        } else {
            temp_5_3 = *(s32 *)((s8 *)arg3 + 4);
            if (temp_5_3 >= 0) {
                u32 t = *(u32 *)(D_004262D0); /* map */
                /* entries at +0x24, count... skip exact */
            }
            temp_16 = *(u32 *)((s8 *)arg0 + 4);
            temp_17_2 = (s32)(temp_16 - arg1) >> 3;
            if (sp14 < (u32)temp_17_2) {
                func_002C5D58(temp_16 - (sp14 * 8), temp_16, temp_16, 0);
                temp_3 = sp14 * 8;
                var_17 = temp_16 - temp_3;
                var_16_2 = (s32)(var_17 - arg1) >> 3;
                *(u32 *)((s8 *)arg0 + 4) = *(u32 *)((s8 *)arg0 + 4) + temp_3;
                if (var_16_2 > 0) {
                    var_18_2 = temp_16 - 8;
                    do {
                        var_17 -= 8;
                        func_002C6AF8((void *)var_18_2, (void *)var_17);
                        var_16_2 -= 1;
                        var_18_2 -= 8;
                    } while (var_16_2 > 0);
                }
                func_002C5DC8(arg1, (void *)((s8 *)arg1 + (sp14 * 8)), (void *)sp10);
            } else {
                func_002C5E28(temp_16, sp14 - temp_17_2, (void *)sp10, 0);
                temp_2_5 = *(u32 *)((s8 *)arg0 + 4) + ((sp14 - temp_17_2) * 8);
                *(u32 *)((s8 *)arg0 + 4) = temp_2_5;
                func_002C5D58(arg1, temp_16, temp_2_5, 0);
                *(u32 *)((s8 *)arg0 + 4) = *(u32 *)((s8 *)arg0 + 4) + (temp_17_2 * 8);
                func_002C5DC8(arg1, temp_16, (void *)sp10);
            }
            func_002C67F8((void *)sp10, 2);
        }
    }
}
