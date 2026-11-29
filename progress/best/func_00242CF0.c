/* Focus on matching prologue: load floats from arg3 first */
extern void func_001C83A8(void *, u32, f32 *);
extern void func_001CB098(void *, s32 *, s32 *);
extern void func_00234558(void *, void *, f32 *, f32, f32, f32);
extern void func_00234958(void *, s32);
extern void func_00236F80(void *, void *, void *);
extern void func_00243B48(void *);
extern void func_002731D0(void *, void **, void **);
extern void func_003F93CC(s32, s32, void *);
extern u32 D_00426548;
extern u32 D_004265E8;

s32 func_00242CF0(void *arg0, void **arg1, s32 arg2, void *arg3, void *arg4, void *arg5) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    u32 sp20[4];
    f32 sp50, sp54, sp58, sp5C, sp60, sp64;
    u32 sp68, sp6C, sp70;
    u32 sp74, sp78, sp7C;
    s32 sp80;
    s32 sp84;
    u32 sp90, sp94, sp98;
    u32 spA0, spA4, spA8;
    s32 spB0;
    void *spB4;
    s32 spB8;
    
    u32 pad1[4];
    u32 pad2[4];
    u32 pad3[4];
    u32 pad4[4];
    f32 fpad1[4];
    f32 fpad2[4];
    u32 pad5[4];
    u32 pad6[4];
    u32 pad7[4];
    u32 pad8[2];
    
    s32 var_23 = 0;
    u8 *temp_17 = (u8 *)arg0 + 0x20;
    s32 temp_18 = *(s32 *)((u8 *)arg0 + 0x20);
    s32 temp_16;
    u32 temp_4, temp_3;
    u32 var_3;
    void *temp_2;
    s32 var_17;
    u32 temp_5;
    void (*fn_ptr)(void *, void *, void *);
    s32 temp_17_2;
    s32 temp_16_5;

    spB8 = arg2;
    
    /* Load floats from arg3 first (matching lwc1 $f0, ($a3)) */
    f32 f_a3_0 = *(f32 *)((u8 *)arg3 + 0x0);
    f32 f_a3_4 = *(f32 *)((u8 *)arg3 + 0x4);
    f32 f_a3_8 = *(f32 *)((u8 *)arg3 + 0x8);
    
    sp10 = *(f32 *)((u8 *)arg4 + 0x0);
    sp14 = *(f32 *)((u8 *)arg4 + 0x4);
    sp18 = *(f32 *)((u8 *)arg4 + 0x8);
    func_00234558(sp20, (void *)0x29, &sp10, f_a3_0, f_a3_4, f_a3_8);
    temp_16 = *(s32 *)(temp_17 + 0x4);
    func_003F93CC(temp_18, temp_16, 0);
    *(s32 *)(temp_17 + 0x4) = (s32)(*(s32 *)(temp_17 + 0x4) - (temp_16 - temp_18));
    temp_4 = *(u32 *)((u8 *)arg5 + 0x4);
    temp_3 = *(u32 *)((u8 *)arg5 + 0x0);
    if (temp_3 < temp_4) {
        var_3 = temp_3 + 0x38;
        do {
            if (var_3 < temp_4) {
                var_3 += 0x38;
            } else break;
        } while (1);
    }
    *(u32 *)((u8 *)arg5 + 0x4) = (u32)(temp_4 - (temp_4 - temp_3));
    if (arg1 != NULL) {
        temp_2 = *arg1;
        fn_ptr = *(void (**)(void *, void *, void *))((u8 *)temp_2 + 0x2C);
        fn_ptr((u8 *)arg1 + *(s16 *)((u8 *)temp_2 + 0x28), sp20, temp_17);
    } else if ((*(s32 *)((u8 *)arg0 + 0x18) != 0) && (*(s32 *)((u8 *)arg0 + 0x1C) != 0)) {
        func_00236F80(arg0, sp20, temp_17);
    }
    var_17 = 0;
    func_00243B48(arg0);
    temp_18 = (*(s32 *)(temp_17 + 0x4) - *(s32 *)((u8 *)arg0 + 0x20)) >> 2;
    if (temp_18 > 0) {
        do {
            temp_16 = *(s32 *)(*(s32 *)((u8 *)arg0 + 0x20) + (var_17 * 4));
            if (temp_16 != 0) {
                sp84 = 0;
                temp_2 = *(void **)((u8 *)temp_16 + 0x0);
                sp68 = *(u32 *)((u8 *)temp_2 + 0x0);
                sp6C = *(u32 *)((u8 *)temp_2 + 0x4);
                sp70 = *(u32 *)((u8 *)temp_2 + 0x8);
                sp90 = sp68;
                sp94 = sp6C;
                sp98 = sp70;
                temp_2 = *(void **)((u8 *)temp_16 + 0x18);
                var_23 = 1;
                if (temp_2 != NULL) {
                    sp74 = *(u32 *)((u8 *)temp_2 + 0x0);
                    sp78 = *(u32 *)((u8 *)temp_2 + 0x4);
                    sp7C = *(u32 *)((u8 *)temp_2 + 0x8);
                    sp90 = sp74;
                    sp94 = sp78;
                    sp98 = sp7C;
                    sp80 = *(s32 *)((u8 *)temp_2 + 0x10);
                } else {
                    sp90 = 0;
                    sp94 = 0;
                    sp98 = 0;
                    sp74 = 0;
                    sp78 = 0;
                    sp7C = 0;
                    sp80 = -1;
                }
                temp_5 = *(u32 *)((u8 *)arg5 + 0x4);
                if (temp_5 != *(u32 *)((u8 *)arg5 + 0x8)) {
                    if (temp_5 != 0) {
                        u32 *p = (u32 *)temp_5;
                        p[0] = *(u32 *)&sp50;
                        p[1] = *(u32 *)&sp54;
                        p[2] = *(u32 *)&sp58;
                        p[3] = *(u32 *)&sp5C;
                        p[4] = *(u32 *)&sp60;
                        p[5] = *(u32 *)&sp64;
                        p[6] = sp68;
                        p[7] = sp6C;
                        p[8] = sp70;
                        p[9] = sp74;
                        p[10] = sp78;
                        p[11] = sp7C;
                        p[12] = sp80;
                        p[13] = sp84;
                    }
                    *(u32 *)((u8 *)arg5 + 0x4) += 0x38;
                } else {
                    func_001C83A8(arg5, temp_5, &sp50);
                }
                sp84 = 0;
                temp_2 = *(void **)((u8 *)temp_16 + 0x4);
                sp68 = *(u32 *)((u8 *)temp_2 + 0x0);
                sp6C = *(u32 *)((u8 *)temp_2 + 0x4);
                sp70 = *(u32 *)((u8 *)temp_2 + 0x8);
                spA0 = sp68;
                spA4 = sp6C;
                spA8 = sp70;
                temp_2 = *(void **)((u8 *)temp_16 + 0x1C);
                if (temp_2 == NULL) {
                    spA0 = 0;
                    spA4 = 0;
                    spA8 = 0;
                    sp74 = 0;
                    sp78 = 0;
                    sp7C = 0;
                    sp80 = -1;
                } else {
                    sp74 = *(u32 *)((u8 *)temp_2 + 0x0);
                    sp78 = *(u32 *)((u8 *)temp_2 + 0x4);
                    sp7C = *(u32 *)((u8 *)temp_2 + 0x8);
                    spA0 = sp74;
                    spA4 = sp78;
                    spA8 = sp7C;
                    sp80 = *(s32 *)((u8 *)temp_2 + 0x10);
                }
                temp_5 = *(u32 *)((u8 *)arg5 + 0x4);
                if (temp_5 != *(u32 *)((u8 *)arg5 + 0x8)) {
                    if (temp_5 != 0) {
                        u32 *p = (u32 *)temp_5;
                        p[0] = *(u32 *)&sp50;
                        p[1] = *(u32 *)&sp54;
                        p[2] = *(u32 *)&sp58;
                        p[3] = *(u32 *)&sp5C;
                        p[4] = *(u32 *)&sp60;
                        p[5] = *(u32 *)&sp64;
                        p[6] = sp68;
                        p[7] = sp6C;
                        p[8] = sp70;
                        p[9] = sp74;
                        p[10] = sp78;
                        p[11] = sp7C;
                        p[12] = sp80;
                        p[13] = sp84;
                    }
                    *(u32 *)((u8 *)arg5 + 0x4) += 0x38;
                } else {
                    func_001C83A8(arg5, temp_5, &sp50);
                }
            }
            var_17++;
        } while (var_17 < temp_18);
    }
    if (spB8 != 0) {
        u32 *pool1 = (u32 *)&D_00426548;
        u32 *p1 = pool1 + 4;
        if (pool1[4] != p1[1]) {
            u32 *p1_next = pool1 + 1;
            do {
                u32 val = p1[0];
                p1[0] = (u32)(p1 - 1);
                spB0 = val;
                if (p1_next[1] != p1_next[2]) {
                    if (p1_next[1] != 0) {
                        *(u32 *)p1_next[1] = val;
                    }
                    p1_next[1] += 4;
                } else {
                    func_001CB098(p1_next, (s32 *)p1_next[1], &spB0);
                }
            } while (pool1[4] != p1[1]);
        }
        {
            u32 *pool2 = (u32 *)&D_004265E8;
            u32 *p2 = pool2 + 4;
            if (pool2[4] != p2[1]) {
                u32 *p2_next = pool2 + 1;
                do {
                    u32 val = p2[0];
                    p2[0] = (u32)(p2 - 1);
                    spB4 = (void *)val;
                    *(u32 *)val = 0;
                    *((u32 *)val + 1) = 0;
                    *((u32 *)val + 6) = 0;
                    *((u32 *)val + 7) = 0;
                    *((u32 *)val + 8) = val;
                    *((u32 *)val + 9) = 0;
                    if (p2_next[1] == p2_next[2]) {
                        func_002731D0(p2_next, (void **)p2_next[1], &spB4);
                    } else {
                        if (p2_next[1] != 0) {
                            *(u32 *)p2_next[1] = val;
                        }
                        p2_next[1] += 4;
                    }
                } while (pool2[4] != p2[1]);
            }
        }
    }
    temp_17_2 = *(s32 *)((u8 *)arg0 + 0x20);
    temp_16_5 = *(s32 *)((u8 *)arg0 + 0x24);
    func_003F93CC(temp_17_2, temp_16_5, 0);
    *(s32 *)((u8 *)arg0 + 0x24) = (s32)(*(s32 *)((u8 *)arg0 + 0x24) - (temp_16_5 - temp_17_2));
    func_00234958(sp20, 2);
    return var_23;
}
