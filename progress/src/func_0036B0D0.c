void func_0036B0D0(void *arg0) {
    u32 *s = *(u32 **)((char *)arg0 + 0x30);
    u32 end = s[1];
    u32 start = s[0];
    u32 end2 = start + (end - start);
    u32 diff = end2 - start;
    if (start < end) {
        u32 cur = start + 0x30;
        while (cur < end) {
            cur += 0x30;
        }
    }
    s[1] = end2 - diff;
}
