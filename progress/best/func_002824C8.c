extern void func_001D56B0(void *, void *, s32);

void func_002824C8(void *arg0, void *arg1) {
    int one = 1;
    *(f32 *)((char *)arg0 + 0x2C) = *(f32 *)arg1;
    f32 *p = (f32 *)((char *)arg0 + 0x2C);
    p[1] = *(f32 *)((char *)arg1 + 4);
    p[2] = *(f32 *)((char *)arg1 + 8);
    *(s32 *)((char *)arg0 + 0x44) = one;
    func_001D56B0((char *)arg0 + 0x14, arg1, one);
}
