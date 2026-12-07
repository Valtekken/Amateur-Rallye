extern s32 func_00237558(void *arg0, s32 arg2);

s32 func_00242C88(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != 0) {
        char *t = *(char **)arg1;
        s32 (*fn)(void *, s32) = *(s32 (**)(void *, s32))(t + 0x1C);
        return fn((char *)arg1 + *(s16 *)(t + 0x18), arg2);
    }
    if (*(s32 *)((char *)arg0 + 0x18) == 0) {
        return 0;
    }
    if (*(s32 *)((char *)arg0 + 0x1C) == 0) {
        return 0;
    }
    return func_00237558(arg0, arg2);
}
