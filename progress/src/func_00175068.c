void func_00175068(void *arg0, void *arg1, f32 arg2, f32 arg3) {
    f32 *d = (f32 *)((u8 *)arg0 + 0xD8);
    f32 dot = *(f32 *)((u8 *)arg1 + 0) * d[0]
            + *(f32 *)((u8 *)arg1 + 4) * d[1]
            + *(f32 *)((u8 *)arg1 + 8) * d[2];
    if (dot >= 0.0f) {
        *(f32 *)((u8 *)arg0 + 0x10C) = 0.0f;
    } else {
        *(f32 *)((u8 *)arg0 + 0x10C) = -(dot * dot) * arg3 * *(f32 *)((u8 *)arg0 + 0xFC) * *(f32 *)((u8 *)arg0 + 0x44);
    }
}
