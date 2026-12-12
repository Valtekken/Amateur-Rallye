typedef struct { u8 first[8]; s32 last; } S12;

S12 *func_0026F7D0(S12 *src, S12 *end, S12 *dst)
{
    S12 *p = dst;
    if (src == end)
        return p;
    do {
        if (p != NULL)
            *p = *src;
        src++;
        p++;
    } while (src != end);
    return p;
}
