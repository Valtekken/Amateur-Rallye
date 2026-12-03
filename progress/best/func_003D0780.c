extern s32 func_003CDDB0(void *, s32, s32, s32);

s32 func_003D0780(void **arg0, s32 arg1, s8 arg2) {
    return func_003CDDB0(arg0, *(s32 *)((char *)*arg0 - 0x10), 0, arg1);
}
