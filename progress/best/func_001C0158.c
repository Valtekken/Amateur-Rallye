s32 func_001C0158(void *a0, s32 a1) {
    *(s32 *)((char *)a0 + 0x6C) = 0;
    if (a1 == -2) goto L20;
    if (a1 < -1) {
        if (a1 == -3) goto L24;
        goto Lcommon;
    } else {
        if (a1 == -1) goto Lm1;
        goto Lcommon;
    }
Lm1:
    *(s32 *)((char *)a0 + 0x6C) = 1;
    return *(s32 *)((char *)a0 + 0x1C);
L24:
    return *(s32 *)((char *)a0 + 0x24);
L20:
    return *(s32 *)((char *)a0 + 0x20);
Lcommon:
    if (a1 >= 0) {
        u8 *base = *(u8 **)((char *)a0 + 4);
        u32 end = *(u32 *)((char *)a0 + 8);
        s32 count = (s32)((u32)end - (u32)base) >> 2;
        if ((u32)a1 < (u32)count) {
            u8 *p = base;
            p += a1 * 4;
            return *(s32 *)p;
        }
    }
    return 0;
}
