void func_0021E110(void *arg0, s32 arg1) {
    s64 v = *(s64 *)((char *)arg0 + 0x78);
    s32 c = *(s32 *)((char *)arg0 + 0x88);
    s64 bit = (s64)(arg1 & 1) << 3;

    v &= ~(s64)8;
    v |= bit;
    c++;
    *(s64 *)((char *)arg0 + 0x78) = v;
    *(s32 *)((char *)arg0 + 0x88) = c;
}
