extern f32 func_0034D8B8(void *, void *, void *, f32, f32);

s32 func_0034D780(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    f32 temp_f0;
    f32 var_f20;
    void *var_16;

    if (arg1 == 0) {
        return 0;
    }
    if (arg3 == 0) {
        return 0;
    }
    
    *(s32 *)arg0 = arg1;
    *(s32 *)((u8 *)arg0 + 4) = arg2;
    *(s32 *)((u8 *)arg0 + 8) = arg4;
    
    var_f20 = 0.0f;
    var_16 = *(void **)arg3;
    
    if (var_16 == *(void **)((u8 *)arg3 + 4)) {
        return 1;
    }
    
    do {
        temp_f0 = func_0034D8B8(arg0, var_16, (void *)((u8 *)var_16 + 0xC), 
                               (*(f32 *)((u8 *)var_16 + 0x18) * 0.03125f) + 0.365f,
                               *(f32 *)((u8 *)var_16 + 0x1C));
        if (var_f20 < temp_f0) {
            var_f20 = temp_f0;
        }
        var_16 = (void *)((u8 *)var_16 + 0x24);
    } while (var_16 != *(void **)((u8 *)arg3 + 4));
    
    return 1;
}
