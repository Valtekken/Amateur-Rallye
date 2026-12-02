extern void *func_001E4150(void);

s32 func_001E37E8(void) {
    void *p;
    s32 v;
    s32 c;

    p = func_001E4150();
    c = 9;
    v = 0;
    if (((s32 *)p)[2] == c) {
        v = ((s32 *)p)[1];
    }
    return v;
}
