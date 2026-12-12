extern float D_0043BFD0;

void func_003E8230(void) {
    float v = D_0043BFD0;
    float x = v + 0.033f;
    s32 iv = (s32)(v * 30.0f);
    s32 ix = (s32)(x * 30.0f);
    if (ix != iv) return;
    D_0043BFD0 = x;
    do {
        x += 0.00035f;
    } while ((s32)(x * 30.0f) == iv);
    D_0043BFD0 = x;
}
