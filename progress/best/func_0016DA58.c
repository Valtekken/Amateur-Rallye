extern float func_0016DA38(void *);

void *func_0016DA58(void *arg0, void *arg1) {
    volatile float sp0 = 0.0f;
    volatile float sp4 = 0.0f;
    volatile float sp8 = 0.0f;
    float v;
    char *p;
    v = func_0016DA38(arg1);
    p = *(char **)((char *)arg1 + 8);
    if (*(int *)(p + 0x3C) != 0) {
        float c = *(float *)(p + 0xC);
        float d = *(float *)(p + 0x14);
        float e = *(float *)(p + 0x10);
        float t3 = v * c;
        float t0 = v * d;
        sp4 = (t3 * e) / 12.0f;
        sp8 = (t0 * e) / 12.0f;
        sp0 = (t0 * c) / 12.0f;
    } else {
        float x = *(float *)(p + 0x30);
        sp0 = v * (x * x);
        x = *(float *)(p + 0x34);
        sp4 = v * (x * x);
        x = *(float *)(p + 0x38);
        sp8 = v * (x * x);
    }
    *(float *)((char *)arg0 + 0) = sp0;
    *(float *)((char *)arg0 + 4) = sp4;
    *(float *)((char *)arg0 + 8) = sp8;
    return arg0;
}
