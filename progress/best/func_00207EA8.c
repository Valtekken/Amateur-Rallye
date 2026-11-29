extern s32 func_001551C0(void *, s32, s32, s32 *);
extern s32 func_003F93CC(s32, s32, s32, s32 *);

/* func_00207EA8 at 0x207EA8, takes (void *arg0, s32 arg1) */
void func_00207EA8(void *arg0, s32 arg1) {
    s32 *arg0_s = (s32 *)arg0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_16_6;
    s32 temp_16_7;
    s32 temp_16_8;
    s32 temp_16_9;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_17_6;
    s32 temp_17_7;
    s32 temp_17_8;
    s32 temp_17_9;
    s32 i;

    /* Block 1: unk28 (arg0_s[7] at byte offset 0x28, arg0_s[8] at byte offset 0x30) */
    {
        s32 *temp_18 = arg0_s + 7;
        temp_4 = arg0_s[7];
        temp_17 = temp_18[1];
        temp_2 = ((temp_17 - temp_4) >> 2);
        if (arg1 < (u32)temp_2) {
            temp_16 = (arg1 * 4) + temp_4;
            func_003F93CC(temp_16, temp_17, 0, NULL);
            temp_18[1] = temp_18[1] - (temp_17 - temp_16);
        } else {
            func_001551C0(temp_18, temp_17, arg1 - temp_2, &sp4);
        }
    }

    /* Block 2: unk34 (arg0_s[8] at byte offset 0x34, arg0_s[9] at byte offset 0x38) */
    {
        s32 *temp_18_2 = arg0_s + 8;
        temp_4_2 = arg0_s[8];
        temp_17_2 = temp_18_2[1];
        temp_3 = ((temp_17_2 - temp_4_2) >> 2);
        sp4 = 0;
        if (arg1 < (u32)temp_3) {
            temp_16_2 = (arg1 * 4) + temp_4_2;
            func_003F93CC(temp_16_2, temp_17_2, 0, &sp4);
            temp_18_2[1] = temp_18_2[1] - (temp_17_2 - temp_16_2);
        } else {
            func_001551C0(temp_18_2, temp_17_2, arg1 - temp_3, &sp4);
        }
    }

    /* Block 3: unk40 (arg0_s[10] at byte offset 0x40, arg0_s[11] at byte offset 0x44) */
    {
        s32 *temp_18_3 = arg0_s + 10;
        temp_4_3 = arg0_s[10];
        temp_17_3 = temp_18_3[1];
        temp_3_2 = ((temp_17_3 - temp_4_3) >> 2);
        sp8 = 0;
        if (arg1 < (u32)temp_3_2) {
            temp_16_3 = (arg1 * 4) + temp_4_3;
            func_003F93CC(temp_16_3, temp_17_3, 0, &sp8);
            temp_18_3[1] = temp_18_3[1] - (temp_17_3 - temp_16_3);
        } else {
            func_001551C0(temp_18_3, temp_17_3, arg1 - temp_3_2, &sp8);
        }
    }

    /* Block 4: unk4C (arg0_s[12] at byte offset 0x4C, arg0_s[13] at byte offset 0x50) */
    {
        s32 *temp_18_4 = arg0_s + 12;
        temp_4_4 = arg0_s[12];
        temp_17_4 = temp_18_4[1];
        temp_3_3 = ((temp_17_4 - temp_4_4) >> 2);
        spC = 0;
        if (arg1 < (u32)temp_3_3) {
            temp_16_4 = (arg1 * 4) + temp_4_4;
            func_003F93CC(temp_16_4, temp_17_4, 0, &spC);
            temp_18_4[1] = temp_18_4[1] - (temp_17_4 - temp_16_4);
        } else {
            func_001551C0(temp_18_4, temp_17_4, arg1 - temp_3_3, &spC);
        }
    }

    /* Block 5: unk58 (arg0_s[14] at byte offset 0x58, arg0_s[15] at byte offset 0x5C) */
    {
        s32 *temp_18_5 = arg0_s + 14;
        temp_4_5 = arg0_s[14];
        temp_17_5 = temp_18_5[1];
        temp_2_2 = ((temp_17_5 - temp_4_5) >> 2);
        sp10 = 0;
        if (arg1 < (u32)temp_2_2) {
            temp_16_5 = (arg1 * 4) + temp_4_5;
            func_003F93CC(temp_16_5, temp_17_5, 0, &sp10);
            temp_18_5[1] = temp_18_5[1] - (temp_17_5 - temp_16_5);
        } else {
            func_001551C0(temp_18_5, temp_17_5, arg1 - temp_2_2, &sp10);
        }
    }

    /* Block 6: unk64 (arg0_s[16] at byte offset 0x64, arg0_s[17] at byte offset 0x68) */
    {
        s32 *temp_18_6 = arg0_s + 16;
        temp_4_6 = arg0_s[16];
        temp_17_6 = temp_18_6[1];
        temp_2_3 = ((temp_17_6 - temp_4_6) >> 2);
        sp14 = 0;
        if (arg1 < (u32)temp_2_3) {
            temp_16_6 = (arg1 * 4) + temp_4_6;
            func_003F93CC(temp_16_6, temp_17_6, 0, &sp14);
            temp_18_6[1] = temp_18_6[1] - (temp_17_6 - temp_16_6);
        } else {
            func_001551C0(temp_18_6, temp_17_6, arg1 - temp_2_3, &sp14);
        }
    }

    /* Block 7: unk70 (arg0_s[18] at byte offset 0x70, arg0_s[19] at byte offset 0x74) */
    {
        s32 *temp_18_7 = arg0_s + 18;
        temp_4_7 = arg0_s[18];
        temp_17_7 = temp_18_7[1];
        temp_2_4 = ((temp_17_7 - temp_4_7) >> 2);
        sp18 = 0;
        if (arg1 < (u32)temp_2_4) {
            temp_16_7 = (arg1 * 4) + temp_4_7;
            func_003F93CC(temp_16_7, temp_17_7, 0, &sp18);
            temp_18_7[1] = temp_18_7[1] - (temp_17_7 - temp_16_7);
        } else {
            func_001551C0(temp_18_7, temp_17_7, arg1 - temp_2_4, &sp18);
        }
    }

    /* Block 8: unk7C (arg0_s[20] at byte offset 0x7C, arg0_s[21] at byte offset 0x80) */
    {
        s32 *temp_18_8 = arg0_s + 20;
        temp_4_8 = arg0_s[20];
        temp_17_8 = temp_18_8[1];
        temp_2_5 = ((temp_17_8 - temp_4_8) >> 2);
        sp1C = 0;
        if (arg1 < (u32)temp_2_5) {
            temp_16_8 = (arg1 * 4) + temp_4_8;
            func_003F93CC(temp_16_8, temp_17_8, 0, &sp1C);
            temp_18_8[1] = temp_18_8[1] - (temp_17_8 - temp_16_8);
        } else {
            func_001551C0(temp_18_8, temp_17_8, arg1 - temp_2_5, &sp1C);
        }
    }

    /* Block 9: unkC (arg0_s[3] at byte offset 0xC, arg0_s[4] at byte offset 0x10) */
    {
        s32 *temp_18_9 = arg0_s + 3;
        temp_4_9 = arg0_s[3];
        temp_17_9 = temp_18_9[1];
        temp_2_6 = ((temp_17_9 - temp_4_9) >> 2);
        sp20 = 0;
        if (arg1 < (u32)temp_2_6) {
            temp_16_9 = (arg1 * 4) + temp_4_9;
            func_003F93CC(temp_16_9, temp_17_9, 0, &sp20);
            temp_18_9[1] = temp_18_9[1] - (temp_17_9 - temp_16_9);
            return;
        }
        func_001551C0(temp_18_9, temp_17_9, arg1 - temp_2_6, &sp20);
    }
}
