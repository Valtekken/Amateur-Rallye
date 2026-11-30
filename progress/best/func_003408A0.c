extern void func_00152720(void *, s32 *, s32 *);
extern void func_002B2028(void *);
extern char *D_0040E618[];
extern u8 D_0040E658[];
extern u8 D_004262D0[];

typedef struct { u16 id; s32 idx; } Handle;

void *func_003408A0(Handle *arg0, Handle *arg1)
{
    u8 *T = D_004262D0;
    s32 temp_4 = arg0->idx;
    arg0->id = arg1->id;
    if (temp_4 != arg1->idx) {
        if (temp_4 >= 0) {
            u8 *temp_4_2 = *(u8 **)(T + 0x24) + ((*(s32 **)T)[temp_4] * 8);
            s32 temp_3 = *(s32 *)(temp_4_2 + 4) - 1;
            *(s32 *)(temp_4_2 + 4) = temp_3;
            if (temp_3 == 0) {
                s32 sp10;
                s32 temp_5 = arg0->idx;
                u8 *map = *(u8 **)T;
                s32 temp_4_3 = *(s32 *)(T + 0x30) - 1;
                s32 temp_18 = *(s32 *)(map + temp_5 * 4);
                s32 temp_20;
                u8 *temp_17, *temp_16;
                sp10 = temp_5;
                *(s32 *)(T + 0x30) = temp_4_3;
                if (temp_18 != temp_4_3) {
                    u8 *entries = *(u8 **)(T + 0x24);
                    u8 *reverse = *(u8 **)(T + 0xC);
                    temp_17 = entries + temp_4_3 * 8;
                    temp_16 = entries + temp_18 * 8;
                    temp_20 = *(s32 *)(reverse + temp_4_3 * 4);
                    if (temp_17 != temp_16) {
                        u8 *temp_5_2 = *(u8 **)temp_16;
                        u8 *temp_4_4 = temp_5_2 - 0x10;
                        s32 temp_2 = *(s32 *)(temp_4_4 + 8) - 1;
                        *(s32 *)(temp_4_4 + 8) = temp_2;
                        if (temp_2 == 0) {
                            if ((*(s32 *)(temp_4_4 + 4) + 0x10) != 0) {
                                func_002B2028(temp_4_4);
                            } else {
                                char **fl = D_0040E618;
                                *(u32 *)(temp_5_2 - 0x10) = (u32)fl[-1];
                                fl[-1] = (char *)temp_4_4;
                            }
                        }
                        {
                            u32 var_3 = *(u32 *)temp_17;
                            u8 *temp_4_5 = (u8 *)(var_3 - 0x10);
                            if (*(s32 *)(temp_4_5 + 0xC) == 0) {
                                *(s32 *)(temp_4_5 + 8) = *(s32 *)(temp_4_5 + 8) + 1;
                            } else {
                                var_3 = (u32)func_00151930(temp_4_5);
                            }
                            *(u32 *)temp_16 = var_3;
                        }
                    }
                    *(s32 *)(temp_16 + 4) = *(s32 *)(temp_17 + 4);
                    *(s32 *)(*(u8 **)T + temp_20 * 4) = temp_18;
                    *(s32 *)(*(u8 **)(T + 0xC) + temp_18 * 4) = temp_20;
                }
                {
                    u8 *D = D_0040E658;
                    u8 *temp_17_2 = *(u8 **)(T + 0x24) + *(s32 *)(T + 0x30) * 8;
                    s32 var_3_2;
                    s32 var_3_3;
                    s32 local0;
                    s32 local1;
                    u8 *slot = (u8 *)&local0;
                    if (*(s32 *)(D + 0xC) != 0) {
                        var_3_2 = func_00151930(D);
                    } else {
                        var_3_2 = (s32)(D + 0x10);
                        *(s32 *)(D + 8) = *(s32 *)(D + 8) + 1;
                    }
                    local0 = var_3_2;
                    local1 = 0;
                    if (slot != temp_17_2) {
                        u8 *temp_5_3 = *(u8 **)temp_17_2;
                        u8 *temp_4_6 = temp_5_3 - 0x10;
                        s32 temp_2_2 = *(s32 *)(temp_4_6 + 8) - 1;
                        *(s32 *)(temp_4_6 + 8) = temp_2_2;
                        if (temp_2_2 == 0) {
                            if ((*(s32 *)(temp_4_6 + 4) + 0x10) != 0) {
                                func_002B2028(temp_4_6);
                            } else {
                                char **fl = D_0040E618;
                                *(u32 *)(temp_5_3 - 0x10) = (u32)fl[-1];
                                fl[-1] = (char *)temp_4_6;
                            }
                        }
                        var_3_3 = local0;
                        {
                            u8 *temp_4_7 = (u8 *)((u32)var_3_3 - 0x10);
                            if (*(s32 *)(temp_4_7 + 0xC) == 0) {
                                *(s32 *)(temp_4_7 + 8) = *(s32 *)(temp_4_7 + 8) + 1;
                            } else {
                                var_3_3 = func_00151930(temp_4_7);
                            }
                        }
                        *(u32 *)temp_17_2 = (u32)var_3_3;
                    }
                    *(s32 *)(temp_17_2 + 4) = local1;
                    {
                        u8 *temp_4_8 = (u8 *)((u32)local0 - 0x10);
                        s32 temp_2_3 = *(s32 *)(temp_4_8 + 8) - 1;
                        *(s32 *)(temp_4_8 + 8) = temp_2_3;
                        if (temp_2_3 == 0) {
                            if ((*(s32 *)(temp_4_8 + 4) + 0x10) != 0) {
                                func_002B2028(temp_4_8);
                            } else {
                                char **fl = D_0040E618;
                                *(u32 *)(local0 - 0x10) = (u32)fl[-1];
                                fl[-1] = (char *)temp_4_8;
                            }
                        }
                    }
                    {
                        u8 *temp_4_9 = T + 0x18;
                        s32 *temp_5_4 = *(s32 **)(temp_4_9 + 4);
                        if (temp_5_4 != *(s32 **)(temp_4_9 + 8)) {
                            if (temp_5_4 != 0) *temp_5_4 = sp10;
                            *(s32 **)(temp_4_9 + 4) = *(s32 **)(temp_4_9 + 4) + 1;
                        } else {
                            func_00152720(temp_4_9, temp_5_4, &sp10);
                        }
                    }
                }
            }
        }
        {
            s32 temp_5_5 = arg1->idx;
            arg0->idx = temp_5_5;
            if (temp_5_5 >= 0) {
                u8 *temp_4_10 = *(u8 **)(T + 0x24) + ((*(s32 **)T)[temp_5_5] * 8);
                *(s32 *)(temp_4_10 + 4) = *(s32 *)(temp_4_10 + 4) + 1;
            }
        }
    }
    return arg0;
}
