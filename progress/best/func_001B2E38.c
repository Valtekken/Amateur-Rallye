f32 func_001B2E38(void *arg0) {
    f32 a = *(f32 *)((u8 *)arg0 + 0xA0);
    f32 b = *(f32 *)((u8 *)arg0 + 0x30);
    f32 prod = a * b;
    f32 c = *(f32 *)((u8 *)arg0 + 0xC4);
    return (c + prod) / (a + 1.0f);
}
