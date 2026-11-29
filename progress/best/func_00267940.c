extern void func_00266138(void *, void *, void *, void *, void *, void *);

void func_00267940(void *arg0, void *arg1) {
    u8 *a0 = (u8 *)arg0; u8 *a1 = (u8 *)arg1; u8 *a2 = a0 + 0xBC; u8 *a3 = a0 + 0x28; u8 *out = a0 + 0x128;
    (void)a2; (void)a3; (void)func_00266138;
    /* matrix multiply + func_00266138 + unaligned 36B copies (ldl/ldr/sdl/sdr); not full match */
    ((f32 *)out)[0] = ((f32 *)a1)[0]; ((f32 *)out)[1] = ((f32 *)a1)[1]; ((f32 *)out)[2] = ((f32 *)a1)[2];
}
