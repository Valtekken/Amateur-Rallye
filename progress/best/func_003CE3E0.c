s32 func_003F9288(s8 *, s8 *, s32, void *);

u32 func_003CE3E0(void **a, s8 *b, s32 pos, s32 n)
{
    s8 *needle = b;
    s32 nn = n;
    s8 *p;

    if ((u32)*(u32 *)((s8 *)*a - 0x10) >= (u32)(pos + nn)) {
        p = *a + pos;
        for (;;) {
            if (*needle == *p) {
                if (func_003F9288(p, needle, nn, *a) == 0)
                    return pos;
            }
            pos++;
            p = *a + pos;
            if ((u32)*(u32 *)((s8 *)*a - 0x10) < (u32)(pos + nn))
                break;
        }
    }
    return 0xFFFFFFFFu;
}
