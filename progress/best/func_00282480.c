extern void func_001D56B0(void *, void *, s32);
void func_00282480(void *dst, f32 *src) {
    *(f32 *)((u8 *)dst + 0x38) = src[0];
    *(f32 *)((u8 *)dst + 0x3c) = src[1];
    *(f32 *)((u8 *)dst + 0x40) = src[2];
    *(s32 *)((u8 *)dst + 0x44) = 1;
    func_001D56B0((u8 *)dst + 0x14, src, 1);
}
