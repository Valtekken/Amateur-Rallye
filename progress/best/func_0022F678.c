extern s32 func_00232380(s32, s32);

s32 func_0022F678(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 n = (*(s32 *)(p + 0x14) - *(s32 *)(p + 0x10)) * (s32)0xB6DB6DB7 >> 2;
    s32 i = 0;
    s32 off = 0;
    if (n > 0) {
        do {
            if (func_00232380((s32)((u8 *)*(s32 *)(p + 0x10) + off), arg1) == 1) return 0;
            i++;
            off += 0x1C;
        } while (i < n);
    }
    return 1;
}
