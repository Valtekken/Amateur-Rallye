extern void func_0021E4F0(s32);
extern void func_002B2028(u32, void *);
extern void func_002AD390(void *);
extern u32 D_0040E618;
extern u32 D_0044C680;
extern u32 D_0044DCD8;

/* func_0014E948 at 0x14E948, takes (void *arg0, s32 arg1) */
void func_0014E948(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 var_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    u32 temp_3;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_4_4;
    u32 temp_4_5;
    u32 temp_4_6;
    u32 temp_4_7;
    u32 temp_4_8;
    u32 temp_4_9;
    u32 temp_4_10;
    u32 temp_4_11;
    u32 temp_4_12;
    u32 var_3;
    u32 var_3_2;
    u32 var_3_3;
    u32 var_3_4;
    u32 var_3_5;
    u32 temp_3_2;
    u32 temp_3_3;
    u32 temp_3_4;
    u32 temp_3_5;
    void *temp_5;
    void *temp_16;
    void *temp_17;
    void *temp_19;
    void *temp_20;

    /* var_16 = arg0 + 0xC */
    var_16 = (s32 *)((u32)arg0 + 0xC);
    /* var_17 = 2 */
    var_17 = 2;

    /* Loop: iterate 2 times, calling func_0021E4F0 on non-zero values */
    do {
        temp_4 = *var_16;
        var_17 -= 1;
        if (temp_4 != 0) {
            func_0021E4F0(temp_4);
        }
        var_16 += 4;
    } while (var_17 >= 0);

    /* temp_5 = arg0 + 0x68 */
    temp_5 = (void *)((u32)arg0 + 0x68);
    /* temp_3 = arg0->unk68 */
    temp_3 = *(s32 *)((u32)arg0 + 0x68);
    /* temp_4_2 = temp_5->unk4 */
    temp_4_2 = *(s32 *)((u32)temp_5 + 4);

    /* temp_16 = arg0 + 0x5C */
    temp_16 = (void *)((u32)arg0 + 0x5C);
    /* temp_17 = arg0 + 0x50 */
    temp_17 = (void *)((u32)arg0 + 0x50);
    /* temp_19 = arg0 + 0x44 */
    temp_19 = (void *)((u32)arg0 + 0x44);
    /* temp_20 = arg0 + 0x2C */
    temp_20 = (void *)((u32)arg0 + 0x2C);

    /* temp_4_4 = temp_16->unk4 */
    temp_4_4 = *(s32 *)((u32)temp_16 + 4);
    /* temp_3_2 = arg0->unk5C */
    temp_3_2 = *(s32 *)((u32)arg0 + 0x5C);
    if (temp_3_2 < temp_4_4) {
        var_3_2 = temp_3_2 + 4;
loop_15:
        if (var_3_2 < temp_4_4) {
            var_3_2 += 4;
            goto loop_15;
        }
    }

    /* temp_4_5 = arg0->unk5C */
    temp_4_5 = *(s32 *)((u32)arg0 + 0x5C);
    /* temp_2_2 = (s32) (temp_16->unk8 - temp_4_5) >> 2 */
    temp_2_2 = (s32) (((s32)*((s32 *)((u32)temp_16 + 8)) - temp_4_5) >> 2);
    if (temp_2_2 != 0) {
        if ((temp_2_2 * 4) != 0) {
            func_002B2028(temp_4_5, temp_5);
        } else {
            temp_4_5 = D_0040E618;
        }
    }

    /* temp_4_6 = temp_17->unk4 */
    temp_4_6 = *(s32 *)((u32)temp_17 + 4);
    /* temp_3_3 = arg0->unk50 */
    temp_3_3 = *(s32 *)((u32)arg0 + 0x50);
    if (temp_3_3 < temp_4_6) {
        var_3_3 = temp_3_3 + 4;
loop_24:
        if (var_3_3 < temp_4_6) {
            var_3_3 += 4;
            goto loop_24;
        }
    }

    /* temp_4_7 = arg0->unk50 */
    temp_4_7 = *(s32 *)((u32)arg0 + 0x50);
    /* temp_2_3 = (s32) (temp_17->unk8 - temp_4_7) >> 2 */
    temp_2_3 = (s32) (((s32)*((s32 *)((u32)temp_17 + 8)) - temp_4_7) >> 2);
    if (temp_2_3 != 0) {
        if ((temp_2_3 * 4) != 0) {
            func_002B2028(temp_4_7, temp_5);
        } else {
            temp_4_7 = D_0040E618;
        }
    }

    /* temp_4_8 = temp_19->unk4 */
    temp_4_8 = *(s32 *)((u32)temp_19 + 4);
    /* temp_3_4 = arg0->unk44 */
    temp_3_4 = *(s32 *)((u32)arg0 + 0x44);
    if (temp_3_4 < temp_4_8) {
        var_3_4 = temp_3_4 + 4;
loop_33:
        if (var_3_4 < temp_4_8) {
            var_3_4 += 4;
            goto loop_33;
        }
    }

    /* temp_4_9 = arg0->unk44 */
    temp_4_9 = *(s32 *)((u32)arg0 + 0x44);
    /* temp_2_4 = (s32) (temp_19->unk8 - temp_4_9) >> 2 */
    temp_2_4 = (s32) (((s32)*((s32 *)((u32)temp_19 + 8)) - temp_4_9) >> 2);
    if (temp_2_4 != 0) {
        if ((temp_2_4 * 4) != 0) {
            func_002B2028(temp_4_9, temp_5);
        } else {
            temp_4_9 = D_0040E618;
        }
    }

    /* temp_4_10 = arg0->unk38 */
    temp_4_10 = *(s32 *)((u32)arg0 + 0x38);
    /* temp_2_5 = (s32) (((u32)arg0 + 0x38)->unk8 - temp_4_10) >> 2 */
    temp_2_5 = (s32) (((s32)*((s32 *)((u32)arg0 + 0x40)) - temp_4_10) >> 2);
    if (temp_2_5 != 0) {
        if ((temp_2_5 * 4) != 0) {
            func_002B2028(temp_4_10, temp_5);
        } else {
            temp_4_10 = D_0040E618;
        }
    }

    /* temp_4_11 = temp_20->unk4 */
    temp_4_11 = *(s32 *)((u32)temp_20 + 4);
    /* temp_3_5 = arg0->unk2C */
    temp_3_5 = *(s32 *)((u32)arg0 + 0x2C);
    if (temp_3_5 < temp_4_11) {
        var_3_5 = temp_3_5 + 8;
loop_46:
        if (var_3_5 < temp_4_11) {
            var_3_5 += 8;
            goto loop_46;
        }
    }

    /* temp_4_12 = arg0->unk2C */
    temp_4_12 = *(s32 *)((u32)arg0 + 0x2C);
    /* temp_2_6 = (s32) (temp_20->unk8 - temp_4_12) >> 3 */
    temp_2_6 = (s32) (((s32)*((s32 *)((u32)temp_20 + 8)) - temp_4_12) >> 3);
    if (temp_2_6 != 0) {
        if ((temp_2_6 * 8) != 0) {
            func_002B2028(temp_4_12, temp_5);
        } else {
            temp_4_12 = D_0040E618;
        }
    }

    /* arg0->unk8 = &D_0044DCD8 */
    ((u32 *)arg0)[2] = (u32)&D_0044DCD8;

    if (arg1 & 1) {
        func_002AD390(arg0);
    }
}
