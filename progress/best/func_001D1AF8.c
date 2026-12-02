extern void func_001D1F58(s8, void *);

s32 func_001D1AF8(void *arg0, s8 arg1) {
    s8 *ptr = *(s8 **)((u8 *)arg0 + 4);
    s8 *end = *(s8 **)((u8 *)arg0 + 8);
    s32 notlt = (ptr < end) ^ 1;
    if (notlt) return 0;
    if (*ptr != arg1) return 0;
    *(s8 **)((u8 *)arg0 + 4) = ptr + 1;
    func_001D1F58(arg1, arg0);
    return 1;
}
