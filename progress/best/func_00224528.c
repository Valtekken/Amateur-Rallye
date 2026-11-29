typedef struct S_func_00224528_arg1 {
    void *unk_0;   // +0x0
    void *unk_4;   // +0x4
    s32 unk_20;    // +0x20
} S_func_00224528_arg1;

extern s32 D_00479038[];
extern s32 func_001D4040(void *arg0, const char *arg1);
extern s32 func_002245B0(s32 arg0, void *arg1);

s32 func_00224528(s32 arg0, S_func_00224528_arg1 *arg1) {
    s32 var_2;
    S_func_00224528_arg1 *var_16;

    func_001D4040(&var_2, &D_00479038);
    if (arg1->unk_20 == var_2) {
        var_16 = arg1;
        var_2 = 1;
        if (var_16->unk_0 != NULL) {
            for (;;) {
                var_2 = 0;
                if (func_002245B0(arg0, var_16) != 0) {
                    var_16 = var_16->unk_4;
                    if (var_16 == NULL) {
                        var_2 = 1;
                    } else {
                        continue;
                    }
                }
                break;
            }
        }
        return var_2;
    }
    return 0;
}
