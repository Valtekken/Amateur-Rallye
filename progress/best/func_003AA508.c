typedef struct { s32 value; } CopyTag;
extern s32 func_00154E78(s32, s32, s32, CopyTag, s32);

s32 func_003AA508(register s32 arg0, register s32 arg1, register s32 arg2) {
    return func_00154E78(arg0, arg1, arg2, (CopyTag){0}, 0);
}
