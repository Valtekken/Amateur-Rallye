s32 func_003F9288(s8 *a, s8 *b, u32 n);
u32 func_003CE4E8(void **a, s8 *b, u32 n, u32 nn)
{
    u32 limit = *(u32 *)((s8 *)*a - 0x10);
    u32 i;
    s8 *ptr;
    s32 r;
    if (limit >= nn) {
        i = limit - nn;
        if (n < i)
            i = n;
        i = i + 1;
        if (i != 0) {
            i = i - 1;
            ptr = (s8 *)*a + i;
            for (;;) {
                if (*b == *ptr) {
                    r = func_003F9288(ptr, b, nn);
                    if (r == 0)
                        return i;
                }
                if (i == 0)
                    break;
                i--;
                ptr = (s8 *)*a + i;
            }
        }
    }
    return 0xFFFFFFFFu;
}
