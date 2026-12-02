extern f32 func_001D5DF0(s32 *arg0);

s32 func_001D5EB0(s32 *arg0, s32 arg1, s32 arg2) {
    f32 f = func_001D5DF0(arg0) * (f32)(arg2 - arg1);
    u32 bits = *(u32 *)&f;
    s32 sign = (s32)bits >> 31;
    s32 exp = ((s32)((bits >> 23) & 0xFF)) - 0x7F;
    u32 mant = bits & 0x7FFFFF;
    s32 mask = ~(exp >> 31);
    s32 expc = exp & mask;
    u32 val = ((mant | 0x800000) << 8) >> (0x1F - exp);
    s32 tr = (s32)(val & (u32)mask);
    u32 frac = (mant << 8) & (u32)((1 << (0x1F - expc)) - 1);
    tr ^= sign;
    if (frac != 0) {
    } else {
        tr -= sign;
    }
    {
        s32 out = arg1 + tr;
        if ((out ^ arg2) == 0) out = arg1;
        return out;
    }
}
