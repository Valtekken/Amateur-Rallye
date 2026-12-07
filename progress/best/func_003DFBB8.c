extern u64 D_0043ADC0[];

u64 func_003DFBB8(u32 arg0, u32 arg1) {
    u64 ret = 0;
    u64 *p;
    u64 v;
    u32 shift;
    u32 saved_arg1 = arg1;

    if (arg0 < 10) {
        p = &D_0043ADC0[arg0 * 2];
        v = p[1];
        shift = 0;
        if (v == ((u64)0xFFFF << 24)) {
            shift = 0x18;
        } else if (v == ((u64)0xFF00 << 24)) {
            shift = 0x20;
        } else if ((u64)0xFFFF00000000ULL < v) {
            shift = 0;
        }
        ret = p[0] | ((u64)saved_arg1 << shift);
    }
    return ret;
}
