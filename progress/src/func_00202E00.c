s32 func_00202E00(void *arg0) {
    s32 *begin = *(s32 **)arg0;
    s32 *end = *(s32 **)((u8 *)arg0 + 4);
    s32 count = (s32)(((s32)end - (s32)begin) * (s32)0xAAAAAAAB) >> 2;
    u32 i = 0;
    if (count != 0) {
        s32 c = count;
        s32 *elem = begin;
        do {
            f32 *inner = *(f32 **)elem;
            u8 *p0 = (u8 *)inner;
            u8 *off = (u8 *)(i * 4);
            f32 val;
            p0 += (u32)off;
            val = *(f32 *)p0;
            if (val == 0.0f) return 0;
            i++;
            elem = (s32 *)((u8 *)elem + 12);
        } while (i < (u32)c);
    }
    return 1;
}
