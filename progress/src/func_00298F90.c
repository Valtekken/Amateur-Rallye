void func_00298F90(void *arg0, float f12, float f13) {
    *(float *)((char *)arg0 + 0x2c) = f12;
    float *p = (float *)((char *)arg0 + 0x2c);
    int one = 1;
    float sp[3];
    sp[0] = f12;
    sp[1] = f13;
    sp[2] = 0.0f;
    p[1] = f13;
    p[2] = sp[2];
    *(int *)((char *)arg0 + 0x48) = one;
}
