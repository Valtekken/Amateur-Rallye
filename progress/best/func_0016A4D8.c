void *func_00168378(void *);
extern void func_0015ACE0(f32, f32, f32);

f32 func_0016A4D8(void *a0, void *obj, f32 a1, f32 a2) {
    void *p;
    f32 f21, f22, f0;

    p = func_00168378(obj);
    f21 = *(f32 *)((u8 *)p + 0x5C);
    p = func_00168378(obj);
    f22 = *(f32 *)((u8 *)p + 0x60);
    p = func_00168378(obj);
    f0 = *(f32 *)((u8 *)p + 0x64);

    if ((f21 < __builtin_fabsf(a2)) && (f22 < a1)) {
        return ((f32 (*)(f32, f32, f32))(void *)func_0015ACE0)(a1 * f0, 0.0f, 1.0f);
    }
    return 0.0f;
}
