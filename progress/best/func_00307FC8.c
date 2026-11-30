typedef struct { s32 *unk0; s32 *unk4; s32 *unk8; } VecI;

extern s32 D_0040E618[];
extern u32 func_00152D28(s32, s32, void *);
extern void func_001D9A28(u32, u32, s32 *);
extern u32 func_001D9A60(u32, u32, s32 *, s32);
extern u32 func_001D9F10(u32, u32, u32, s32);
extern u32 func_002B1FC0(s32);
extern void func_002B2028(u32);
extern u32 func_003D2910(s32);

void func_00307FC8(VecI *arg0, u32 arg1, u32 arg2, s32 *arg3)
{
    s32 sp10;
    u32 sp14;
    s32 *var_5;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_18;
    s32 var_4;
    u32 temp_16;
    u32 temp_19;
    u32 temp_2_3;
    u32 temp_2_5;
    u32 temp_3;
    u32 temp_4;
    u32 temp_4_2;
    u32 var_16;
    u32 var_3;
    u32 var_6;
    s32 *var_5p;

    sp14 = arg2;
    if (arg2 != 0) {
        temp_16 = (u32)arg0->unk4;
        if ((u32)((s32)((u32)arg0->unk8 - temp_16) >> 2) < arg2) {
            temp_2 = (s32)(temp_16 - (u32)arg0->unk0) >> 2;
            temp_5 = (u32)temp_2 < arg2;
            sp10 = temp_2;
            temp_2_2 = temp_2 + (temp_5 ? sp14 : sp10);
            var_18 = temp_2_2 * 4;
            if (temp_2_2 != 0) {
                if (var_18 != 0) {
                    temp_2_3 = func_002B1FC0(var_18);
                    var_16 = temp_2_3;
                    if (temp_2_3 == 0) { var_16 = func_003D2910(var_18); }
                } else if (D_0040E618[-1] != 0) {
                    var_16 = (u32)(s32)D_0040E618[-1];
                    D_0040E618[-1] = *(s32 *)(u32)(s32)D_0040E618[-1];
                } else {
                    var_16 = func_00152D28(0, temp_5, 0);
                }
            } else { var_16 = 0; var_18 = 0; }
            temp_4 = (u32)arg0->unk4;
            temp_19 = func_001D9F10(arg1, (u32)arg0->unk4,
                func_001D9A60(func_001D9F10((u32)arg0->unk0, arg1, var_16, 0), sp14, arg3, 0), 0);
            temp_3 = (u32)arg0->unk0;
            if (temp_3 < temp_4) {
                var_3 = temp_3 + 4;
                while (var_3 < temp_4) { var_3 += 4; }
            }
            temp_4_2 = (u32)arg0->unk0;
            temp_2_4 = (s32)((u32)arg0->unk8 - temp_4_2) >> 2;
            if (temp_2_4 != 0) {
                if ((temp_2_4 * 4) != 0) { func_002B2028(temp_4_2); }
                else { *(s32 *)(u32)temp_4_2 = D_0040E618[-1]; D_0040E618[-1] = (s32)(u32)temp_4_2; }
            }
            arg0->unk4 = (s32 *)(u32)temp_19;
            arg0->unk8 = (s32 *)(u32)(var_16 + (u32)var_18);
            arg0->unk0 = (s32 *)(u32)var_16;
        } else {
            temp_18 = (s32)(temp_16 - arg1) >> 2;
            if (arg2 < (u32)temp_18) {
                func_001D9F10(temp_16 - (arg2 * 4), temp_16, temp_16, 0);
                var_6 = temp_16;
                temp_3_2 = (s32)sp14 * 4;
                var_5p = (s32 *)(u32)(temp_16 - (u32)temp_3_2);
                var_4 = (s32)((u32)var_5p - arg1) >> 2;
                arg0->unk4 = (s32 *)(u32)((u32)arg0->unk4 + (u32)temp_3_2);
                if (var_4 > 0) {
                    do {
                        var_5p -= 1;
                        var_6 -= 4;
                        var_4 -= 1;
                        *(s32 *)(u32)var_6 = *var_5p;
                    } while (var_4 > 0);
                }
                func_001D9A28(arg1, arg1 + (sp14 * 4), (s32 *)(u32)0);
                return;
            }
            func_001D9A60(temp_16, arg2 - (u32)temp_18, (s32 *)(u32)0, 0);
            temp_2_5 = (u32)arg0->unk4 + ((sp14 - (u32)temp_18) * 4);
            arg0->unk4 = (s32 *)(u32)temp_2_5;
            func_001D9F10(arg1, temp_16, temp_2_5, 0);
            arg0->unk4 = (s32 *)(u32)((u32)arg0->unk4 + ((u32)temp_18 * 4));
            func_001D9A28(arg1, temp_16, (s32 *)(u32)0);
        }
    }
}
