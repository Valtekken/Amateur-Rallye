extern s32 D_00428868[8];

s32 func_002BC068(void *arg0) {
    s32 ret = 0;
    void *obj = *(void **)((char *)arg0 + 8);
    void **vtab = *(void **)((char *)obj + 8);
    s16 off = *(s16 *)((char *)vtab + 0x38);
    void *fn = vtab[15];
    s32 a1 = *(s32 *)((char *)arg0 + 0x20);
    s32 r = ((s32 (*)(void *, s32, void *, s32, s32 *))fn)((char *)obj + off, a1, (char *)arg0 + 0xC, 8, &D_00428868);
    if (r != 0) {
        *(s32 *)((char *)arg0 + 0x18) += 8;
        ret = 1;
    }
    return ret;
}
