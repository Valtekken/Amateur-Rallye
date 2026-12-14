void func_002EE170(void *arg0, f32 *arg1, s32 *arg2) {
    f32 *var_10;
    f32 temp_f0;
    s32 *var_7;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 temp_9;
    s32 var_14;
    s32 var_4;
    void *var_8;
    f32 va;
    f32 vb;
    f32 vc;
    s32 bits;
    s32 absbits;
    s32 testv;
    union { f32 f; s32 i; } u;
    var_7 = arg2;
    var_10 = arg1;
    var_14 = 0;
    var_8 = arg0 + 0x4C;
    do {
        va = *var_10;
        vb = *(f32 *)((s8 *)var_8 - 0x18);
        vc = *(f32 *)((s8 *)arg0 + 0xC);
        temp_f0 = (va - vb) / vc;
        u.f = temp_f0;
        bits = u.i;
        absbits = bits & 0x7FFFFFFF;
        temp_9 = bits >> 0x1F;
        temp_2 = (absbits >> 0x17) - 0x7F;
        temp_3 = bits & 0x7FFFFF;
        temp_6 = ~(temp_2 >> 0x1F);
        var_4 = ((u32) ((temp_3 | 0x800000) << 8) >> (0x1F - temp_2)) & temp_6;
        var_4 ^= temp_9;
        testv = (temp_3 << 8) & ((1 << (0x1F - (temp_2 & temp_6))) - 1);
        if (testv == 0) {
            var_4 -= temp_9;
            testv = 1;
        }
        *var_7 = var_4;
        if (var_4 < 0) {
            *var_7 = 0;
        }
        temp_3_2 = *(s32 *)var_8;
        var_14 += 1;
        if (*var_7 >= temp_3_2) {
            *var_7 = temp_3_2 - 1;
        }
        var_8 += 4;
        var_7++;
        var_10++;
    } while (var_14 < 3);
}
