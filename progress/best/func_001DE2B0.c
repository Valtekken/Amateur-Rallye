extern s32 func_001DCE08(void *, s32, s32, s32, s32, void *, s32, s32);
extern s32 func_001DDEE8(void *, s32, s32);
extern s32 func_001DDFE0(void *, s32, s32);
extern s32 func_001DE028(void *, void *, s32 *, s32, s32, s32, s32);
extern s32 func_001DE7D8(s32, s32, s32);
extern s32 func_001EA4D8(void *, void **, void **);

void func_001DE2B0(s32 arg0, void *arg1, void *arg2) {
    s32 *arg1_s = (s32 *)arg1;
    s32 temp_2 = arg1_s[2];
    s32 sp2C = temp_2;
    s32 sp34 = 0;
    s32 sp28 = arg1_s[3];
    s32 temp_3 = temp_2 - 1;
    s32 sp38 = 0;
    s32 sp30 = arg1_s[4];
    s32 var_17 = 0;

    if (temp_3 > 0) {
        do {
            s32 temp_16 = arg1_s[(var_17 * arg1_s[3] + 2)];
            if ((func_001DE7D8(arg0, temp_16, sp30) == 0) && (func_001DE7D8(arg0, arg1_s[(var_17 + 1) * arg1_s[3] + 2], sp30) != 0)) {
                sp38 = temp_16;
                sp34 = 1;
                var_17 = sp2C;
            }
            var_17 += 1;
        } while (var_17 < temp_3);
    }
}
