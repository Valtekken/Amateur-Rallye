void func_001CF790(void *a0, s32 a1) {
    u8 *b = (u8 *)a0;
    f32 t0 = *(f32 *)(b + 0xC0);
    f32 *p0 = (f32 *)(b + 0xC0);
    f32 *p1 = (f32 *)(b + 0xCC);
    f32 *p2 = (f32 *)(b + 0xD8);
    s32 *iptr = (s32 *)(b + 0xBC);
    s32 *e4ptr = (s32 *)(b + 0xE4);
    s32 stride = 12;
    *iptr = a1;
    p1[0] = t0;
    p1[1] = p0[1];
    p1[2] = p0[2];
    {
        s32 idx = *iptr;
        f32 *src = (f32 *)((u8 *)*(s32 *)(b + 0xB0) + (u32)idx * stride);
        p0[0] = src[0];
        p0[1] = src[1];
        p0[2] = src[2];
    }
    {
        s32 idx = *iptr;
        f32 *src = (f32 *)((u8 *)*(s32 *)(b + 0xB4) + (u32)idx * stride);
        p2[0] = src[0];
        p2[1] = src[1];
        p2[2] = src[2];
    }
    {
        s32 idx = *iptr;
        s32 *src = (s32 *)((u8 *)*(s32 *)(b + 0xB8) + (u32)idx * 4);
        *e4ptr = src[0];
    }
}
