s32 func_002C8270(void *arg0, s32 arg1) {
    void *t = *(void **)arg0;
    s32 three = 3;
    s32 v = 1;
    s16 off;
    f32 (*fn)(void *, s32);

    if (arg1 != 0) v = three;
    off = *(s16 *)((u8 *)t + 0x38);
    fn = *(void **)((u8 *)t + 0x3C);
    return (fn((u8 *)arg0 + off, v) < -0.3f) ? 1 : 0;
}
