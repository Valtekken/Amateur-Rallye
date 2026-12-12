void func_00175028(void *arg0, f32 fparg0) {
    f32 limit;
    f32 v;

    *(f32 *)((char *)arg0 + 0xF4) = fparg0;
    if (fparg0 > 0.0f) {
        limit = *(f32 *)((char *)arg0 + 0x54);
        if (fparg0 > limit) {
            v = limit;
        } else {
            v = fparg0;
        }
        *(f32 *)((char *)arg0 + 0xF4) = v;
    }
}
