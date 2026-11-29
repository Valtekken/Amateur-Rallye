extern void func_00152720(void *, s32 *, s32 *);
extern void func_002B2028(void *);
extern void func_00377BA0(void *, void *, s32, s32, u16);
extern s16 func_00377E80(void *);
extern char D_0040E618[];
extern char D_0040E658[];
extern char D_004262D0[];

typedef struct { void *unk0; s32 unk4; s32 unk8; void *unkC; s16 pad10; s16 unk10; s32 pad14; void *unk14; s16 unk18; s16 pad1A; s32 pad1C; void *unk1C; s16 unk30; s16 pad32; s32 pad34; void *unk34; s16 unk40; s16 pad42; s32 pad44; void *unk44; } VT;

void func_00377EE0(void *arg0, u16 *arg1, s32 *arg2, s32 arg3) {
    u8 *a = (u8 *)arg0;
    s32 sp10;
    s16 sp20;
    s32 sp40;
    s16 sp0;
    u32 temp_17_2;
    void *temp_17;
    void *temp_16_2;
    s32 temp_5;
    s32 temp_4_3;
    s32 temp_19;
    s32 temp_21;
    s32 t2;
    VT *temp_3;
    u8 *mgr = (u8 *)D_004262D0;

    sp0 = *arg1;
    temp_17 = (void *)(s32)*(s32 *)(*(s32 *)(a + 0x48) + (*(s32 *)(*(s32 *)(a + 0x24) + (((s32)(*arg1 << 0x10)) >> 0xE)) * 4));
    if (*(s32 *)((u8 *)temp_17 + 8) == 0) {
        *(s32 *)((u8 *)temp_17 + 4) = arg3;
        temp_5 = *arg2;
        sp10 = temp_5;
        if (temp_5 >= 0) {
            s32 *temp_4 = (s32 *)(*(s32 *)(mgr + 0x24) + (*(s32 *)(*(s32 *)(mgr + 0) + (temp_5 * 4)) * 8));
            temp_4[1] = temp_4[1] + 1;
        }
        temp_3 = *(VT **)((u8 *)temp_17 + 0xC);
        ((void (*)(void *, s32 *))(s32)temp_3->unkC)((u8 *)temp_17 + *(s16 *)&temp_3->unk10, &sp10);
        temp_3 = *(VT **)((u8 *)temp_17 + 0xC);
        if (((s32 (*)(void *))(s32)temp_3->unk44)((u8 *)temp_17 + *(s16 *)&temp_3->unk40) != 0) {
            temp_3 = *(VT **)((u8 *)temp_17 + 0xC);
            func_00377BA0(arg0, (void *)&sp0, ((s32 (*)(void *))(s32)temp_3->unk1C)((u8 *)temp_17 + *(s16 *)&temp_3->unk18), arg3, *arg1);
            temp_3 = *(VT **)((u8 *)temp_17 + 0xC);
            temp_17_2 = (u32)((s32 (*)(void *))(s32)temp_3->unk34)((u8 *)temp_17 + *(s16 *)&temp_3->unk30);
        loop_5:
            if (temp_17_2 < *(u32 *)(a + 0x60) && ((u32)(s32)((*(s32 *)(a + 4) - *(s32 *)(a + 0)) >> 4) >= 3U)) {
                sp20 = func_00377E80(arg0);
                {
                    void *temp_5_2 = (void *)(s32)*(s32 *)(*(s32 *)(a + 0x48) + (*(s32 *)(*(s32 *)(a + 0x24) + (((s32)(sp20 << 0x10)) >> 0xE)) * 4));
                    VT *t2v = *(VT **)((u8 *)temp_5_2 + 0xC);
                    ((void (*)(void *))(s32)t2v->unk14)((u8 *)temp_5_2 + *(s16 *)&t2v->unk10);
                }
                goto loop_5;
            }
        }
    }
    temp_5 = *arg2;
    if (temp_5 >= 0) {
        s32 *temp_4_2 = (s32 *)(*(s32 *)(mgr + 0x24) + (*(s32 *)(*(s32 *)(mgr + 0) + (temp_5 * 4)) * 8));
        s32 temp_3_5 = temp_4_2[1] - 1;
        temp_4_2[1] = temp_3_5;
        if (temp_3_5 == 0) {
            s32 temp_5_4;
            s32 *temp_4_9;
            s32 *temp_5_7;
            s32 *mgr_unk0 = *(s32 **)(mgr + 0);
            s32 *mgr_unk24 = *(s32 **)(mgr + 0x24);
            temp_5_4 = *arg2;
            sp40 = temp_5_4;
            temp_4_3 = *(s32 *)(mgr + 0x30) - 1;
            temp_19 = mgr_unk0[temp_5_4];
            *(s32 *)(mgr + 0x30) = temp_4_3;
            if (temp_19 != temp_4_3) {
                s32 *temp_17_3 = mgr_unk24 + (temp_4_3 * 2);
                s32 *temp_16i = mgr_unk24 + (temp_19 * 2);
                temp_21 = *(s32 *)(*(s32 *)(mgr + 0xC) + (temp_4_3 * 4));
                if (temp_17_3 != temp_16i) {
                    s32 *temp_5_5 = (s32 *)(s32)temp_16i[0];
                    s32 *temp_4_4 = temp_5_5 - 4;
                    s32 temp_2_3 = temp_4_4[2] - 1;
                    temp_4_4[2] = temp_2_3;
                    if (temp_2_3 == 0) {
                        if (temp_4_4[1] + 0x10 != 0) { func_002B2028(temp_4_4); }
                        else { *(s32 *)((u8 *)temp_5_5 - 0x10) = *(s32 *)(D_0040E618 - 4); *(s32 *)(D_0040E618 - 4) = (s32)temp_4_4; }
                    }
                    t2 = temp_17_3[0];
                    {
                        s32 *temp_4_5 = (s32 *)(s32)t2 - 4;
                        if (temp_4_5[3] == 0) { temp_4_5[2] = temp_4_5[2] + 1; }
                        else { t2 = (s32)func_00151930(temp_4_5); }
                    }
                    temp_16i[0] = t2;
                }
                temp_16i[1] = temp_17_3[1];
                mgr_unk0[temp_21] = temp_19;
                *(s32 *)(*(s32 *)(mgr + 0xC) + (temp_19 * 4)) = temp_21;
            }
            temp_16_2 = (void *)(mgr_unk24 + (*(s32 *)(mgr + 0x30) * 2));
            if (*(s32 *)(D_0040E658 + 0xC) != 0) { sp40 = func_00151930(D_0040E658); }
            else { temp_16_2 = temp_16_2; }
            {
                s32 *t16 = (s32 *)temp_16_2;
                s32 sp4 = 0;
                s32 sp30v;
                if (*(s32 *)(D_0040E658 + 0xC) != 0) { sp30v = func_00151930(D_0040E658); }
                else { sp30v = (s32)(D_0040E658 + 0x10); *(s32 *)(D_0040E658 + 8) = *(s32 *)(D_0040E658 + 8) + 1; }
                if (&sp40 != temp_16_2) {
                    s32 *temp_5_6 = (s32 *)(s32)t16[0];
                    s32 *temp_4_6 = temp_5_6 - 4;
                    s32 temp_2_4 = temp_4_6[2] - 1;
                    temp_4_6[2] = temp_2_4;
                    if (temp_2_4 == 0) {
                        if (temp_4_6[1] + 0x10 != 0) { func_002B2028(temp_4_6); }
                        else { *(s32 *)((u8 *)temp_5_6 - 0x10) = *(s32 *)(D_0040E618 - 4); *(s32 *)(D_0040E618 - 4) = (s32)temp_4_6; }
                    }
                    t2 = sp30v;
                    {
                        s32 *temp_4_7 = (s32 *)(s32)t2 - 4;
                        if (temp_4_7[3] == 0) { temp_4_7[2] = temp_4_7[2] + 1; }
                        else { t2 = (s32)func_00151930(temp_4_7); }
                    }
                    t16[0] = t2;
                }
                t16[1] = sp4;
                {
                    s32 *temp_4_8 = (s32 *)(s32)sp30v - 4;
                    s32 temp_2_5 = temp_4_8[2] - 1;
                    temp_4_8[2] = temp_2_5;
                    if (temp_2_5 == 0) {
                        if (temp_4_8[1] + 0x10 != 0) { func_002B2028(temp_4_8); }
                        else { *(s32 *)((u8 *)sp30v - 0x10) = *(s32 *)(D_0040E618 - 4); *(s32 *)(D_0040E618 - 4) = (s32)temp_4_8; }
                    }
                }
            }
            temp_4_9 = (s32 *)(mgr + 0x18);
            temp_5_7 = (s32 *)temp_4_9[1];
            if (temp_5_7 != (s32 *)temp_4_9[2]) {
                if (temp_5_7 != 0) { *temp_5_7 = sp40; }
                temp_4_9[1] = temp_4_9[1] + 4;
            } else {
                func_00152720(temp_4_9, temp_5_7, &sp40);
            }
        }
        *arg2 = -1;
    }
}
