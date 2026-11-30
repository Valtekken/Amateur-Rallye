typedef struct { f32 x, y; } V2;

extern f32 *func_00156260(f32 *src, f32 *end, f32 *dst, s32 dummy);
extern f32 *func_002C5A08(f32 *src, f32 *end, f32 *dst, s32 dummy);
extern s32 func_002B1FC0(u32 size);
extern void func_002B2028(u32 p);
extern s32 func_003D2910(u32 size);
extern s32 func_00152D28(u32 n);
extern char *D_0040E618[];

void func_00309280(V2 *arg0v, V2 *arg1, V2 *arg2, V2 *arg3)
{
    u8 *arg0 = (u8 *)arg0v;
    u8 *arg1b = (u8 *)arg1;
    u8 *arg2b = (u8 *)arg2;
    u8 *arg3b = (u8 *)arg3;
    s32 sp0;
    s32 sp4;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_5;
    s32 temp_7;
    s32 var_16;
    s32 var_17;
    s32 var_2;
    s32 var_4;
    u32 temp_18;
    u32 temp_18_2;
    u32 temp_2_2;
    u32 temp_2_5;
    u32 temp_4;
    u32 temp_4_2;
    u32 var_16_2;
    u32 var_3;
    u32 var_6;
    u8 *temp_16_2;
    u8 *var_4_2;
    u8 *var_4_3;
    u8 *var_5;
    u8 *var_6_2;
    u8 *var_6_3;

    if (arg2b != arg3b) {
        temp_16 = (s32)(arg3b - arg2b);
        temp_18 = *(u32 *)(arg0 + 4);
        temp_7 = temp_16 >> 3;
        sp0 = temp_7;
        if ((u32)((s32)(*(u32 *)(arg0 + 8) - temp_18) >> 3) >= (u32)temp_7) {
            temp_20 = (s32)(temp_18 - (u32)arg1b) >> 3;
            if ((u32)temp_7 < (u32)temp_20) {
                func_00156260((f32 *)(temp_18 - (u32)(temp_7 * 8)), (f32 *)temp_18, (f32 *)temp_18, 0);
                var_6 = temp_18;
                temp_2 = sp0 * 8;
                var_5 = (u8 *)(temp_18 - (u32)temp_2);
                var_4 = (s32)(var_5 - arg1b) >> 3;
                *(u32 *)(arg0 + 4) = (u32)(*(u32 *)(arg0 + 4) + (u32)temp_2);
                if (var_4 > 0) {
                    do {
                        var_5 -= 8;
                        var_6 -= 8;
                        var_4 -= 1;
                        *(f32 *)(var_6 + 0) = *(f32 *)(var_5 + 0);
                        *(f32 *)(var_6 + 4) = *(f32 *)(var_5 + 4);
                    } while (var_4 > 0);
                }
                var_6_2 = arg2b;
                var_2 = temp_16 >> 3;
                var_4_2 = arg1b;
                if (var_2 > 0) {
                    do {
                        var_2 -= 1;
                        *(f32 *)(var_4_2 + 0) = *(f32 *)(var_6_2 + 0);
                        temp_f1 = *(f32 *)(var_6_2 + 4);
                        var_6_2 += 8;
                        *(f32 *)(var_4_2 + 4) = temp_f1;
                        var_4_2 += 8;
                    } while (var_2 > 0);
                }
            } else {
                temp_17 = temp_20 * 8;
                temp_16_2 = arg2b + (u32)temp_17;
                func_002C5A08((f32 *)temp_16_2, (f32 *)arg3b, (f32 *)temp_18, 0);
                temp_2_2 = *(u32 *)(arg0 + 4) + (u32)((sp0 - temp_20) * 8);
                *(u32 *)(arg0 + 4) = temp_2_2;
                func_00156260((f32 *)arg1b, (f32 *)temp_18, (f32 *)temp_2_2, 0);
                var_6_3 = arg2b;
                var_4_3 = arg1b;
                var_16 = (s32)(temp_16_2 - var_6_3) >> 3;
                *(u32 *)(arg0 + 4) = (u32)(*(u32 *)(arg0 + 4) + (u32)temp_17);
                if (var_16 > 0) {
                    do {
                        var_16 -= 1;
                        *(f32 *)(var_4_3 + 0) = *(f32 *)(var_6_3 + 0);
                        temp_f1_2 = *(f32 *)(var_6_3 + 4);
                        var_6_3 += 8;
                        *(f32 *)(var_4_3 + 4) = temp_f1_2;
                        var_4_3 += 8;
                    } while (var_16 > 0);
                }
            }
        } else {
            char **d4e618 = D_0040E618;
            temp_2_3 = (s32)(temp_18 - *(u32 *)arg0) >> 3;
            temp_5 = (u32)temp_2_3 < (u32)temp_7;
            sp4 = temp_2_3;
            temp_2_4 = temp_2_3 + ((temp_5 != 0) ? sp0 : sp4);
            var_17 = temp_2_4 * 8;
            if (temp_2_4 != 0) {
                if (var_17 != 0) {
                    temp_2_5 = (u32)func_002B1FC0((u32)var_17);
                    var_16_2 = temp_2_5;
                    if (temp_2_5 == 0) {
                        var_16_2 = (u32)func_003D2910((u32)var_17);
                    }
                } else if ((u32)d4e618[-1] != 0) {
                    var_16_2 = (u32)d4e618[-1];
                    d4e618[-1] = (char *)*(u32 *)var_16_2;
                } else {
                    var_16_2 = (u32)func_00152D28(0);
                }
            } else {
                var_16_2 = 0;
                var_17 = 0;
            }
            temp_4 = *(u32 *)(arg0 + 4);
            temp_18_2 = (u32)func_00156260(
                (f32 *)arg1b, (f32 *)temp_4,
                func_002C5A08((f32 *)arg2b, (f32 *)arg3b,
                    func_00156260((f32 *)*(u32 *)arg0, (f32 *)arg1b, (f32 *)var_16_2, 0), 0),
                0);
            var_3 = *(u32 *)arg0;
            if (var_3 < temp_4) {
                do {
                    var_3 += 8;
                } while (var_3 < temp_4);
            }
            temp_4_2 = *(u32 *)arg0;
            temp_2_6 = (s32)(*(u32 *)(arg0 + 8) - temp_4_2) >> 3;
            if (temp_2_6 != 0) {
                if ((temp_2_6 * 8) != 0) {
                    func_002B2028(temp_4_2);
                } else {
                    *(u32 *)temp_4_2 = (u32)d4e618[-1];
                    d4e618[-1] = (char *)temp_4_2;
                }
            }
            *(u32 *)(arg0 + 4) = temp_18_2;
            *(u32 *)(arg0 + 8) = var_16_2 + (u32)var_17;
            *(u32 *)arg0 = var_16_2;
        }
    }
}
