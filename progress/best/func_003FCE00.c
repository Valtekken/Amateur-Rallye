s32 func_003FCE00(void *arg0, s32 arg1, s8 arg2) {
    u8 buf[0x134];
    s32 var_5 = arg1;
    u8 *p;
    u8 *out;
    u8 *end;
    u8 temp_2, temp_2_2;

    *(s8 *)arg0 = arg2;
    if (var_5 < 0) {
        var_5 = -var_5;
        *(s8 *)((s8 *)arg0 + 1) = '-';
        out = (u8 *)arg0 + 2;
    } else {
        out = (u8 *)arg0 + 2;
        *(s8 *)((s8 *)arg0 + 1) = '+';
    }
    end = buf + 0x134;
    p = end;
    if (var_5 >= 10) {
        do {
            p--;
            temp_2 = (var_5 % 10) + 0x30;
            var_5 = var_5 / 10;
            *p = temp_2;
        } while (var_5 >= 10);
        p--;
        *p = var_5 + 0x30;
        if ((u32)p < (u32)end) {
            u8 *q = end;
            do {
                temp_2_2 = *p;
                p++;
                *out = temp_2_2;
                out++;
            } while ((u32)p < (u32)q);
        }
    } else {
        *out = 0x30;
        out++;
        *out = (s8)(var_5 + 0x30);
        out++;
    }
    return out - (u8 *)arg0;
}
