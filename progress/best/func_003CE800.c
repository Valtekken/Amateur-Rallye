s8 *func_003CE800(void **arg0, s8 arg1, u32 arg2) {
    s8 *base = (s8 *)*arg0;
    s8 c = arg1;
    volatile s8 stack_c = c;
    u32 i = arg2;
    u32 size = *(u32 *)(base - 0x10);
    s8 *ptr;

    if (i >= size) return (s8 *)-1;

    ptr = base + i;
    for (;;) {
        if (*ptr != c) return ptr;
        i++;
        size = *(u32 *)(base - 0x10);
        if (i >= size) return (s8 *)-1;
        ptr = base + i;
    }
}
