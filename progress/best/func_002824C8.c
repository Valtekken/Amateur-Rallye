extern void func_001D56B0(void *, void *, s32);

void func_002824C8(char *arg0, f32 *arg1) {
    f32 *p = (f32 *)(arg0 + 0x2C);
    p[0] = arg1[0];
    p[1] = arg1[1];
    p[2] = arg1[2];
    func_001D56B0(arg0 + 0x14, arg1, *(s32 *)(arg0 + 0x44) = 1);
}
