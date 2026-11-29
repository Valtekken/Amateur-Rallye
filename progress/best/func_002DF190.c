typedef struct S_func_002DF190_arg0 {
    void *unk_4;   // +0x4
    s32 unk_8;     // +0x8
    s32 unk_10;    // +0x10
} S_func_002DF190_arg0;

extern void func_002B2028(void *arg0);

void func_002DF190(S_func_002DF190_arg0 *arg0) {
    volatile char pad[0x20];
    s32 var_3;
    u32 var_4;
    s32 *var_16;
    s32 *var_4_2;

    var_4 = 0;
    if (((s32)(&arg0->unk_4 - (s32)arg0) >> 2) != 0) {
        var_3 = 0;
        do {
            var_16 = *(s32 **)((s32)&arg0->unk_4 + var_3);
            if (var_16 != 0) {
                var_4_2 = var_16;
                do {
                    var_16 = *(s32 *)var_16;
                    func_002B2028(var_4_2);
                    var_4_2 = var_16;
                } while (var_16 != 0);
            }
            var_4 += 1;
            *(s32 *)((s32)&arg0->unk_4 + var_3) = 0;
            var_3 = var_4 * 4;
        } while (var_4 < ((s32)(&arg0->unk_4 - (s32)arg0) >> 2));
    }
    arg0->unk_10 = 0;
}
