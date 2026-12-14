extern void func_00277818(void *, s32, s32);

void *func_002778C8(void *arg0, s32 arg1, s32 arg2) {
    s32 d1 = 16;
    s32 d2 = 16;
    s32 wq, wr, w, hq, hr;
    s32 *p;
    volatile s32 pad[4];
    wq = arg2 / d1;
    *(s32 *)((u8 *)arg0 + 0x00) = 16;
    *(s32 *)((u8 *)arg0 + 0x04) = 0x100;
    *(s32 *)((u8 *)arg0 + 0x0C) = 0;
    *(s32 *)((u8 *)arg0 + 0x10) = 0;
    wr = arg2 % d1;
    w = wq + (wr > 0);
    hq = arg1 / d2;
    p = (s32 *)((u8 *)arg0 + 0x10);
    p[2] = 0;
    p[1] = 0;
    hr = arg1 % d2;
    func_00277818(arg0, hq + (hr > 0), w);
    return arg0;
}
