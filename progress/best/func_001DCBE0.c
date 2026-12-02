void func_001DCBE0(void *arg0) {
    s32 i;
    s32 half;
    s32 height;
    s32 width;
    u8 *base;
    u8 *bottom;

    i = 0;
    height = *(s32 *)((u8 *)arg0 + 0x10);
    width = *(s32 *)((u8 *)arg0 + 0xC);
    half = (s32)(height + (s32)((u32)height >> 31)) >> 1;
    base = *(u8 **)((u8 *)arg0 + 8);
    bottom = base + (height - 1) * width * 4;
    if (half > 0) {
        do {
            s32 j;
            u8 *top;
            u8 *bot;
            u8 *b;

            width = *(s32 *)((u8 *)arg0 + 0xC);
            j = 0;
            b = *(u8 **)((u8 *)arg0 + 8);
            top = b + i * width * 4;
            bot = bottom - i * width * 4;
            if (width > 0) {
                do {
                    u32 tmp = *(u32 *)top;
                    *(u32 *)top = *(u32 *)bot;
                    *(u32 *)bot = tmp;
                    top += 4;
                    bot += 4;
                    j++;
                } while (j < *(s32 *)((u8 *)arg0 + 0xC));
            }
            i++;
        } while (i < half);
    }
}
