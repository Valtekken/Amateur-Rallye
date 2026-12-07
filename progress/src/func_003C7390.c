s32 func_003C7390(void *arg0, s32 _unused) {
    void *vt = *(void **)((char *)arg0 + 4);
    s16 off = *(s16 *)((char *)vt + 0x10);
    off = (s16)(off + _unused - _unused);
    s32 (*fn)(void *) = *(s32 (**)(void *))((char *)vt + 0x14);
    return fn((char *)arg0 + off) * 2;
}
