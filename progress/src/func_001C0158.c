s32 func_001C0158(void *a0, s32 a1) {
    s32 v0;
    s32 v1;
    u8 *base;
    s32 end;
    s32 count;
    u8 *p;
    *(s32 *)((char *)a0 + 0x6C) = 0;
    v0 = -2;
    if (a1 == v0) goto L20;
    v0 = a1 < -1;
    if (!v0) goto L80;
    v0 = -3;
    if (a1 == v0) goto L24;
    goto Lcommon;
L80:
    v0 = -1;
    v1 = 1;
    if (a1 == v0) goto Lm1;
    goto Lcommon;
L24:
    return *(s32 *)((char *)a0 + 0x24);
L20:
    return *(s32 *)((char *)a0 + 0x20);
Lm1:
    v0 = *(s32 *)((char *)a0 + 0x1C);
    *(s32 *)((char *)a0 + 0x6C) = v1;
    return v0;
Lcommon:
    if (a1 < 0) goto Lret0;
    base = *(u8 **)((char *)a0 + 0x4);
    end = *(s32 *)((char *)a0 + 0x8);
    count = (end - (s32)base) >> 2;
    if ((u32)a1 < (u32)count) goto Lvalid;
Lret0:
    return 0;
Lvalid:
    v1 = a1 << 2;
    p = base;
    p = p + v1;
    return *(s32 *)p;
}
