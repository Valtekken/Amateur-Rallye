extern s32 D_004361F0;
extern s32 D_004361F4;
extern s32 D_0049BC40;
extern s32 D_0049D200;

extern s32 func_00406080(void *);
extern void func_003CC9A0(s32);
extern s32 SignalSema_2(s32);

s32 func_003CC9E8(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 var_16;

    if (D_004361F0 == 0) {
        return -1;
    }
    var_16 = func_00406080(&D_0049BC40);
    if ((arg0 == 0) && (var_16 != 0)) {
        while (func_00406080(&D_0049BC40) != 0) {
            func_003CC9A0(0x3C);
        }
        var_16 = 0;
    }
    var_16 = (var_16 == 0);
    if (arg1 != NULL) {
        *arg1 = D_004361F0;
    }
    if (var_16 != 0) {
        D_004361F0 = 0;
        if (arg2 != NULL) {
            *arg2 = D_0049D200;
        }
        SignalSema_2(D_004361F4);
    }
    return var_16;
}
