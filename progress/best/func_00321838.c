extern f32 D_0042DC40;

void func_00321838(void *self, void *arg1, s32 *arg2) {
    f32 x = D_0042DC40;
    void *q = *(void **)((u8 *)arg1 + 0x10);
    s32 n = *(s32 *)((u8 *)arg1 + 0x30);
    s32 count = *(s32 *)((u8 *)q + 0xC);
    u8 *r = *(u8 **)q;
    f32 two = x + x;
    f32 four = x * 4.0f;
    f32 frac2 = two - (f32)(s32)two;
    f32 frac4 = four - (f32)(s32)four;
    s32 i;
    u8 *p;
    f32 v = *(f32 *)((u8 *)*arg2 + n * 0x30 + 0x24) * 0.05f + 6.0f;

    i = count - 1;
    p = r + (i << 6) + 0x20;
    for (; i >= 0; i--) {
        f32 w = *(f32 *)((u8 *)*arg2 + (i + n) * 0x30 + 0x24) * 0.05f;
        *(f32 *)(p + 8) = *(f32 *)p;
        *(f32 *)(p + 4) = w + frac2 - (f32)(s32)v;
        *(f32 *)(p + 0xC) = w + frac4 - (f32)(s32)v;
        p -= 0x40;
    }
}
