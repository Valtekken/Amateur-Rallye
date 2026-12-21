s32 func_00400A98(s64 arg0) {
    s32 hi, lo, mask, tmp;

    hi = (s32)((u64)arg0 >> 32);
    lo = (s32)((u64)arg0 << 32 >> 32);
    mask = 0x7FFFFFFF;
    tmp = -lo;
    lo = lo | tmp;
    hi = hi & mask;
    lo = (u32)lo >> 31;
    tmp = 0x7FF00000;
    hi = hi | lo;
    tmp = tmp - hi;
    lo = 1;
    hi = -tmp;
    tmp = tmp | hi;
    tmp = (u32)tmp >> 31;
    return lo - tmp;
}
