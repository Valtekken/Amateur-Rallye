extern s32 func_0024C568(s32, s32);

s32 func_00255748(s32 arg0, s32 arg1, void **arg2) {
    void *temp_3 = *arg2;
    void *temp_2 = *(void **)temp_3;
    s32 var_4 = *(s32 *)((u8 *)temp_2 + 0x8);
    void *var_16 = *(void **)((u8 *)temp_2 + 0x0);
    if (var_16 != temp_3) {
        do {
            s32 temp_17 = *(s32 *)((u8 *)var_16 + 0x8);
            if (arg1 != func_0024C568(var_4, temp_17)) {
                var_4 = temp_17;
                var_16 = *(void **)((u8 *)var_16 + 0x0);
            } else {
                return 1;
            }
        } while (var_16 != *arg2);
    }
    return 0;
}
