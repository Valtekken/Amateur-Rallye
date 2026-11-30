extern s32 *func_001E4150(void *, s32 *);
void func_001E3488(s32 a0, s32 a1, s32 a2) {
    s32 *p = (s32 *)func_001E4150(a0, a1);
    *(s32 *)((s8 *)p + 0xC) = (*(s32 *)((s8 *)p + 0xC) & ~1) | (a2 & 1);
}
