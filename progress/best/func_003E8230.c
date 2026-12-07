extern float D_0043BFD0;

void func_003E8230(void) {
    float v = D_0043BFD0;
    float a = v + 0.033f;
    if ((s32)(v * 30.0f) != (s32)(a * 30.0f))
        return;
    D_0043BFD0 = a;
    do {
        a += 0.00035f;
    } while ((s32)(a * 30.0f) == (s32)(v * 30.0f));
    D_0043BFD0 = a;
}
