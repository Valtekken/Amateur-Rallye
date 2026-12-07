extern void func_002B2028(void *);
extern u8 D_00437E18[];
void func_003D1110(void **a, s32 b) {
    char *s = a[0];
    u32 *h = (u32 *)(s - 16);
    s32 count = h[2] - 1;
    h[2] = count;
    if (!count) {
        u32 n = h[1];
        if (n + 16 >= 129) {
            func_002B2028(h);
        } else {
            u32 *p = (u32 *)(D_00437E18 + ((((n + 23) >> 3) - 1) << 2));
            *(u32 *)(s - 16) = *p;
            *p = (u32)h;
        }
    }
    a[0] = (void *)(b + 16);
}
