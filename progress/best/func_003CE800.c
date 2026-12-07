static inline int eqchar(const signed char *a, const signed char *b){return *a==*b;}
s8 *func_003CE800(void **arg0, s8 arg1, u32 arg2) {
    s8 *base = (s8 *)*arg0;
    s8 tmp = arg1;
    u32 i = arg2;
    u32 size = *(u32 *)(base - 0x10);
    if (i >= size) return (s8 *)-1;
    for (;;) {
        if (!eqchar(base + i, &tmp)) return base + i;
        i++;
        size = *(u32 *)(base - 0x10);
        if (i >= size) return (s8 *)-1;
    }
}
