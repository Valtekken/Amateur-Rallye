extern s32 D_0047FC20;
extern s32 func_002B97A8(s32, void *, s32, s32 *, s32, s32, s32);
extern s32 func_002B9910(s32, void *, s32, u32, s32, s32, s32, s32);
extern s32 func_002B9E38(s32, void *, s32, s32, s32, s32, s32);
extern s32 func_002BA300(s32, void *, s32, s32);
extern s32 func_003F8470(s32);
extern s32 func_003FA9B8(s32);

u32 func_002B9208(s32 *arg0, s32 arg1, s32 *arg2, void *arg3) {
    u32 sp0 = 0;
    s32 var_19, var_21, var_22, var_7, var_20;
    
    var_22 = -1;
    var_21 = 0;
    var_19 = 0;
    var_7 = (arg2[0] == 0) ? 7 : 0;
    var_20 = 0;
    
loop_1:
    if (var_22 != 7) {
        var_20 = (arg2[0] == 0) ? 7 : var_20;
        var_22 = var_20;
        goto loop_1;
    }
    if (arg1 != 0) {
        if (sp0 < (u32)(arg1 - 1)) {
            arg0[sp0] = 0;
        }
    }
    return sp0;
}
