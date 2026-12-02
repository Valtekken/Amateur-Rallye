void *func_001EA698(s32 *src, s32 *end, s32 *dst) {
    s32 *next_src;
    s32 *next_dst;

    if (src != end) {
        do {
            next_src = src + 6;
            next_dst = dst + 6;
            if (dst != 0) {
                s32 count = 2;
                s32 *d = dst;
                do {
                    count--;
                    d[0] = src[0];
                    d[1] = src[1];
                    src += 2;
                    d += 2;
                } while (count != -1);
            }
            src = next_src;
            dst = next_dst;
        } while (src != end);
    }
    return dst;
}
