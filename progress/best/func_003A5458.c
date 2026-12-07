void func_003A5458(s64 *arg0, s64 arg1) {
    u64 v = *arg0;
    u32 bit = (u32)arg1 & 1;
    v &= ((u64)0xBFFFFFFF << 5) | 0x1F;
    v |= (u64)bit << 35;
    *arg0 = v;
}
