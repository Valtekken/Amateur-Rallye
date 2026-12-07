void func_0023C668(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    void *temp_2;

    temp_7 = *(s32 *)((char *)arg1 + 0);
    temp_6 = (s32) ((*(s32 *)((char *)arg1 + 4) - temp_7) * 0xAAAAAAAB) >> 2;
    var_4 = 0;
    if (temp_6 > 0) {
        var_3 = 0 * 0xC;
        do {
            temp_5 = var_4 + 1;
            temp_2 = (void *)((char *)var_3 + temp_7);
            temp_3 = (s32) (*(s32 *)((char *)temp_2 + 4) - *(s32 *)((char *)temp_2 + 0)) >> 2;
            var_4 = temp_5;
            if (temp_3 > 0) {
                var_3_2 = temp_3 - 1;
loop_4:
                if (var_3_2 != 0) {
                    var_3_2 -= 1;
                    goto loop_4;
                }
                var_4 = temp_5;
            }
            var_3 = var_4 * 0xC;
        } while (var_4 < temp_6);
    }
}
