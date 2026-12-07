extern void *func_003C7880(void);

s32 func_003C8C48(s16 a0, s16 a1, s16 a2) {
    void *ptr = func_003C7880();
    s32 v16 = (a1 + 63) / 64;
    s32 v6;
    u64 v;
    u64 m;
    if (a0 & 2) {
        v6 = (a2 + 63) / 64;
    } else {
        v6 = (a2 + 31) / 32;
    }
    v = *(u64 *)ptr;
    m = v & 0x0000FFFF0000FFFFULL;
    if (m == 1) {
        return (s16)(v16 * v6);
    }
    return ((s32)(u32)m << 17) >> 16;
}
