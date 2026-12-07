extern char *func_003D29A0(u32, s32 *);
extern char *D_00437E18[];

void *func_003D2B48(u32 n) {
    s32 count = 20;
    char *chunk = func_003D29A0(n, &count);
    char *cur, *next;
    s32 i;
    if (count == 1) return chunk;
    {
        D_00437E18[((n + 7) >> 3) - 1] = next = chunk + n;
        for (i = 1; ; i++) {
            cur = next;
            next = next + n;
            if (count - 1 == i) {
                *(s32 *)cur = 0;
                break;
            }
            *(s32 *)cur = (s32)next;
        }
    }
    return chunk;
}
