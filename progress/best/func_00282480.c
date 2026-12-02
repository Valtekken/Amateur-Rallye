extern void func_001D56B0(void *, void *, s32);
void func_00282480(void *dst, f32 *src) {
    f32 *p = (f32 *)((u8 *)dst + 0x38);
    p[0] = src[0];
    p[1] = src[1];
    p[2] = src[2];
    *(s32 *)(p + 1) = 1; /* dst+0x44 */
    func_001D56B0((u8 *)dst + 0x14, src, 1);
}
