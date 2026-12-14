s32 func_002C2B30(void *arg0, s32 arg1) {
    s32 old;
    void *vt;
    s32 (*fn)(void *, s32);

    old = *(s32 *)((char *)arg0 + 0x6C);
    *(s32 *)((char *)arg0 + 0x6C) = arg1;
    if (arg1 != 0) {
        vt = *(void **)arg0;
        fn = *(s32 (**)(void *, s32))((char *)vt + 0x54);
        fn((char *)arg0 + *(s16 *)((char *)vt + 0x50), arg1);
    }
    return old;
}
