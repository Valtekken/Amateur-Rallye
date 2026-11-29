extern void *func_0021F4B0(void *);
extern void *func_0021E9C0(void *, s32);
f32 func_001BA3B0(void *ths, void *arg1) {
    f32 ret = *(f32 *)((u8 *)ths + 0xA4);
    f32 a[5], dx, dy, dz;
    s32 i, n;
    u8 *arr, *rec, *obj, *o50;
    if (arg1 == NULL) return ret;
    arr = (u8 *)ths + 0xB8;
    n = (s32)((u32)(*(s32 *)(arr + 4) - *(s32 *)arr) * 0xCCCCCCCDu) >> 2;
    if (n == 0) return ret;
    for (i = 0; i < n; i++) {
        obj = func_0021E9C0(func_0021F4B0(arr), *(s32 *)((u8 *)ths + 0xAC) + i * 4);
        o50 = obj ? *(u8 **)((u8 *)obj + 0x50) : NULL;
        if (o50 != NULL) {
            rec = *(u8 **)arr + i * 20;
            a[0] = *(f32 *)(rec + 0x0);
            a[1] = *(f32 *)(rec + 0x4);
            a[2] = *(f32 *)(rec + 0x8);
            a[3] = *(f32 *)(rec + 0xC) + 1.0f;
            a[4] = *(f32 *)(rec + 0x10);
            a[0] += *(f32 *)(o50 + 0x50);
            a[1] += *(f32 *)(o50 + 0x54);
            a[2] += *(f32 *)(o50 + 0x58);
            dx = *(f32 *)((u8 *)arg1 + 0xA4) - a[0];
            dy = *(f32 *)((u8 *)arg1 + 0xA8) - a[1];
            dz = *(f32 *)((u8 *)arg1 + 0xAC) - a[2];
            if (dx * dx + dy * dy + dz * dz <= a[4]) return 0.0f;
        }
    }
    return ret;
}
