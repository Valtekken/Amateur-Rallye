typedef struct S_001DC9E0 {
    char pad0[8];
    unsigned char *unk8;
    int unkC;
    int unk10;
} S_001DC9E0;

int func_001DC9E0(S_001DC9E0 *arg0) {
    int var_9;
    int var_7;
    int temp_14;
    int var_5;
    int var_3;
    int temp_2;
    int temp_13;

    var_9 = 1;
    var_7 = 0;
    if (arg0->unk10 > 0) {
        temp_14 = arg0->unkC;
loop_2:
        var_5 = 0;
        temp_13 = arg0->unk10;
        if ((temp_14 > 0) && (var_9 != 0)) {
            unsigned char *base = arg0->unk8;
            int limit = 0xEF;
            var_3 = var_7 * temp_14;
loop_5:
            temp_2 = (var_3 + var_5) * 4;
            var_5 += 1;
            var_9 = (base[temp_2 + 3] <= (unsigned char)limit) ? 0 : var_9;
            if (var_5 < temp_14) {
                if (var_9 != 0) {
                    var_3 = var_7 * temp_14;
                    goto loop_5;
                }
            }
        }
        var_7 += 1;
        if ((var_7 < temp_13) && (var_9 != 0)) {
            goto loop_2;
        }
    }
    return var_9;
}
