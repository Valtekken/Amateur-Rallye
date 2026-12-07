extern void *func_001E4150(void);

f32 func_001E3610(void) {
    void *p;

    p = func_001E4150();
    if (((s32 *)p)[2] != 1) {
        return 0.0f;
    }
    return *(((f32 **)((s32 *)p + 1))[0]);
}
