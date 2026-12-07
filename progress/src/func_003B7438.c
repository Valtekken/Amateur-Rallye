void func_003B7438(void *a0, void *a1, void *arg2) {
    void *vt = *(void **)((char *)arg2 + 8);
    s32 (*fn)(void *) = *(s32 (**)(void *))((char *)vt + 0x94);
    fn((char *)arg2 + *(s16 *)((char *)vt + 0x90));
}
