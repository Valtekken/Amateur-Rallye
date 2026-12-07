extern void *func_00204EF8(void *, void *, void *, f32);

void *func_00205360(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 t) {
    f32 w = (t + t) * (1.0f - t);
    u8 sp0[16];
    u8 sp10[16];

    func_00204EF8(sp0, arg1, arg4, t);
    func_00204EF8(sp10, arg2, arg3, t);
    func_00204EF8(arg0, sp0, sp10, w);
    return arg0;
}
