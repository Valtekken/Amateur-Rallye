extern void *func_003CDDB0(void **arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4);

void *func_003CFFF0(void **arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4) {
    return func_003CDDB0(arg0, arg1 - *(s32 *)arg0, arg2 - arg1, arg3, arg4);
}
