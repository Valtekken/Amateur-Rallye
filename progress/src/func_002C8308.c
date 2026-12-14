extern s32 func_002C8440(void *);

s32 func_002C8308(void *arg0, s32 arg1) {
    s32 old = *(s32 *)((char *)arg0 + 0x20);
    if (arg1 == 0) {
        func_002C8440(arg0);
    }
    *(s32 *)((char *)arg0 + 0x20) = arg1;
    return old;
}
