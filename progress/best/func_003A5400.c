void func_003A5400(u64 *arg0, s32 arg1) {
    u64 a0 = (u64)arg1;
    u64 t4;
    u64 t5;
    u64 t6;
    t4 = a0 & 0x7FFFF;
    t4 = t4 << 16;
    t5 = *arg0;
    t6 = (u64)0x8000 << 16;
    t6 = t6 << 4;
    t6 = t6 | 0xFFFF;
    t5 = t5 & t6;
    t5 = t5 | t4;
    *arg0 = t5;
}
