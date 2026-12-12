void func_00174FE8(void *arg0, f32 fparg0) {
    f32 limit;
    f32 v;

    *(f32 *)((char *)arg0 + 0xEC) = fparg0;
    if (fparg0 > 0.0f) {
        limit = *(f32 *)((char *)arg0 + 0x54);
        if (fparg0 > limit) {
            v = limit;
        } else {
            v = fparg0;
        }
        *(f32 *)((char *)arg0 + 0xEC) = v;
    }
}
