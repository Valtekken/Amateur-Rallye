extern s32 func_002CDD48(s32, s32);

s32 func_002D1460(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_4;

    var_4 = -1;
    var_17 = 0x16;
    temp_3 = *(s32 *)((s8 *)arg0 + 0xC);
    var_16 = 0x18;
    if (temp_3 & 0x28) {
        if (temp_3 & 8) {
            var_16 = 0x16;
        } else if (temp_3 & 0x20) {
            var_17 = 2;
            var_16 = 5;
        }
        temp_4 = *(s32 *)arg0;
        temp_5 = *(s32 *)((s8 *)arg0 + 4);
        var_17 = (var_17 < temp_4) ? temp_4 : var_17;
        var_16 = (temp_5 < var_16) ? temp_5 : var_16;
        var_4 = func_002CDD48(var_17, var_16);
    }
    if (*(s32 *)((s8 *)arg0 + 0xC) & 0x200) {
        var_17 = 0x1A;
        var_16 = 0x2F;
    }
    if (var_4 == -1) {
        if (*(s32 *)((s8 *)arg0 + 0xC) & 0x18) {
            var_17 = 0x17;
            var_16 = 0x18;
        } else if (*(s32 *)((s8 *)arg0 + 0xC) & 0x60) {
            var_17 = 0x1A;
            var_16 = 0x2F;
        }
        temp_4 = *(s32 *)arg0;
        temp_5 = *(s32 *)((s8 *)arg0 + 4);
        var_4 = func_002CDD48((var_17 >= temp_4) ? var_17 : temp_4, (temp_5 >= var_16) ? var_16 : temp_5);
    }
    return var_4;
}
