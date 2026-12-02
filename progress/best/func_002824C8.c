extern void func_001D56B0(void *, void *, s32);

void func_002824C8(void *arg0, void *arg1) {
    u8 *a0 = (u8 *)arg0;
    u8 *a1 = (u8 *)arg1;
    *(f32 *)(a0 + 0x2C) = *(f32 *)a1;
    *(f32 *)(a0 + 0x30) = *(f32 *)(a1 + 4);
    *(f32 *)(a0 + 0x34) = *(f32 *)(a1 + 8);
    *(u32 *)(a0 + 0x44) = 1;
    func_001D56B0(a0 + 0x14, a1, 1);
}
