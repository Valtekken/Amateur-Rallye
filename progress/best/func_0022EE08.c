extern f32 func_003F3E80(f32);

void func_0022EE08(void *arg0, s32 arg1, void *arg2) {
    f32 max = 0.0f;
    f32 r;
    if (arg1 > 0) {
        f32 px = *(f32 *)arg0;
        f32 py = *(f32 *)((u8 *)arg0 + 4);
        f32 pz = *(f32 *)((u8 *)arg0 + 8);
        do {
            f32 dx = *(f32 *)((u8 *)arg2 + 0) - px;
            f32 dy = *(f32 *)((u8 *)arg2 + 4) - py;
            f32 dz = *(f32 *)((u8 *)arg2 + 8) - pz;
            f32 d = dx * dx + dy * dy + dz * dz;
            if (max < d) max = d;
            arg1--;
            arg2 = (u8 *)arg2 + 0xC;
        } while (arg1 != 0);
    }
    r = __builtin_sqrtf(max);
    *(f32 *)((u8 *)arg0 + 0xC) = r + r;
}
