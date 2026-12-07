void func_001B6BA8(void *unused, void *arg1, void *arg2, s32 *arg3, s32 *arg4) {
    s32 begin;
    s32 end;
    s32 cur;
    u8 *p;
    f32 f5;
    f32 f6;

    *arg3 = 0;
    *arg4 = 0;
    if (arg1 == 0) return;

    begin = *(s32 *)((u8 *)arg1 + 0);
    end = *(s32 *)((u8 *)arg1 + 4);
    if (begin == end) return;

    cur = begin;
    f5 = 1e12f;
    f6 = 1e12f;
    if (cur == end) return;

    p = (u8 *)cur + 0x40;
    do {
        f32 dx = *(f32 *)(p + 0) - *(f32 *)((u8 *)arg2 + 0);
        f32 dy = *(f32 *)(p + 4) - *(f32 *)((u8 *)arg2 + 4);
        f32 dz = *(f32 *)(p + 8) - *(f32 *)((u8 *)arg2 + 8);
        f32 d2 = dx * dx + dy * dy + dz * dz;

        if (d2 < f6) {
            f32 old = f6;
            f5 = old;
            f6 = d2;
            *arg4 = *arg3;
            *arg3 = cur;
        } else if (d2 < f5) {
            *arg4 = cur;
            f5 = d2;
        }

        cur += 0x50;
        p += 0x50;
        end = *(s32 *)((u8 *)arg1 + 4);
    } while (cur != end);
}
