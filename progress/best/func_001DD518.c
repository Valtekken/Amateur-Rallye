extern void *D_002AD408(s32);
extern void *func_001DDEE8(void *, s32, s32);
extern void func_001DD7C0(void);
extern s32 func_001DCE08(void *, s32, s32, s32, s32, void *, s32, s32);
extern void func_001DCC78(void *, s32, s32, s32);
extern void func_001DE050(void *, void *, void *);
extern void func_001DE028(void *, void *, void *);
extern void func_001DDFE0(void *, s32);
extern void func_001EA4D8(void *, void *, void *);

void func_001DD518(u8 *arg0, u8 *arg1, u8 *arg2)
{
    u8 stk[0xA0];
    s32 temp_30;
    s32 temp_17;
    s32 var_16;
    s32 var_19;
    s32 temp_20;
    s32 var_17;
    s32 var_16_2;

    if (arg1 == 0) {
        return;
    }

    *(u8 **)(arg0 + 0x0) = arg1;
    *(s32 *)(stk + 0x94) = *(s32 *)(arg1 + 0xC);
    temp_30 = *(s32 *)(arg1 + 0x10);
    func_001DD7C0();

    *(u8 **)(stk + 0x10) = *(u8 **)(arg0 + 0x24);
    *(u8 **)(stk + 0x00) = **(u8 ***)(stk + 0x10);
    if (*(u8 **)(stk + 0x00) == *(u8 **)(stk + 0x10)) {
        return;
    }

    do {
        u8 *sp0;
        u8 *temp_6;
        s32 temp_4_2;
        s32 temp_x;
        s32 temp_y;

        sp0 = *(u8 **)(stk + 0x00);
        var_19 = 0;

        temp_6 = sp0 + 8;
        *(u8 **)(stk + 0x90) = (u8 *)func_001DDEE8(D_002AD408(0x28), *(s32 *)(temp_6 + 0x8), *(s32 *)(temp_6 + 0xC));

        temp_4_2 = *(s32 *)(sp0 + 0x8);
        temp_17 = *(s32 *)(temp_6 + 0x8);
        var_16 = *(s32 *)(temp_6 + 0xC);

        temp_17 = (*(s32 *)(stk + 0x94) < (temp_4_2 + temp_17)) ? (*(s32 *)(stk + 0x94) - temp_4_2) : temp_17;
        if (temp_30 < (*(s32 *)(temp_6 + 0x4) + var_16)) {
            s32 temp_3_4 = var_16;
            var_16 = temp_30 - *(s32 *)(temp_6 + 0x4);
            var_19 = temp_3_4 - var_16;
        }

        *(s32 *)(*(u8 **)(stk + 0x90) + 0x14) = *(s32 *)(arg1 + 0x14);

        func_001DE050(arg1, stk + 0x20, stk + 0x30);

        *(s32 *)(stk + 0x40) = *(s32 *)(stk + 0x20);
        *(s32 *)(stk + 0x44) = *(s32 *)(stk + 0x34);
        temp_x = *(s32 *)(sp0 + 0x8);
        temp_y = *(s32 *)(temp_6 + 0x4);
        *(s32 *)(stk + 0x60) = temp_x;
        *(s32 *)(stk + 0x64) = temp_y;
        *(s32 *)(stk + 0x50) = *(s32 *)(stk + 0x20) + temp_x;
        *(s32 *)(stk + 0x54) = *(s32 *)(stk + 0x34) + temp_y;
        temp_x = *(s32 *)(sp0 + 0x8);
        temp_y = *(s32 *)(temp_6 + 0x4);
        temp_x = temp_x + temp_17;
        temp_y = temp_y + var_16;
        *(s32 *)(stk + 0x70) = *(s32 *)(stk + 0x20) + temp_x;
        *(s32 *)(stk + 0x74) = *(s32 *)(stk + 0x34) + temp_y;
        *(s32 *)(stk + 0x80) = temp_x;
        *(s32 *)(stk + 0x84) = temp_y;

        func_001DE028(*(u8 **)(stk + 0x90), stk + 0x50, stk + 0x70);

        temp_20 = func_001DCE08(arg1, *(s32 *)(sp0 + 0x8), *(s32 *)(sp0 + 0xC), temp_17, var_16, *(u8 **)(stk + 0x90), 0, var_19);

        if (var_19 > 0) {
            var_17 = 0;
            if (var_19 > 0) {
                do {
                    var_16_2 = 0;
                    if (*(s32 *)(sp0 + 0x10) > 0) {
                        do {
                            u8 *p90 = *(u8 **)(stk + 0x90);
                            s32 temp_5 = var_16_2;
                            s32 temp_2_5 = ((var_19 * *(s32 *)(p90 + 0xC)) + var_16_2) * 4;
                            var_16_2 += 1;
                            func_001DCC78(p90, temp_5, var_17, *(s32 *)(temp_2_5 + *(s32 *)(p90 + 0x8)));
                        } while (var_16_2 < *(s32 *)(sp0 + 0x10));
                    }
                    var_17 += 1;
                } while (var_17 < var_19);
            }
        }

        if (temp_20 != 0) {
            u8 *temp_5_2 = *(u8 **)(arg2 + 0x4);
            if (temp_5_2 != *(u8 **)(arg2 + 0x8)) {
                if (temp_5_2 != 0) {
                    *(u8 **)temp_5_2 = *(u8 **)(stk + 0x90);
                }
                *(u8 **)(arg2 + 0x4) = temp_5_2 + 4;
            } else {
                func_001EA4D8(arg2, temp_5_2, stk + 0x90);
            }
        } else if (*(u8 **)(stk + 0x90) != 0) {
            func_001DDFE0(*(u8 **)(stk + 0x90), 3);
        }

        *(u8 **)(stk + 0x10) = *(u8 **)(arg0 + 0x24);
        *(u8 **)(stk + 0x00) = **(u8 ***)(stk + 0x00);
    } while (*(u8 **)(stk + 0x00) != *(u8 **)(stk + 0x10));
}
