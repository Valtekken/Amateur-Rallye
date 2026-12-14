extern float func_0016DA38(void *);

void *func_0016DA58(void *arg0, void *arg1) {
    float t[3];
    float v;
    char *p;
    t[0] = 0.0f;
    t[1] = 0.0f;
    t[2] = 0.0f;
    v = func_0016DA38(arg1);
    p = *(char **)((char *)arg1 + 8);
    if (*(int *)(p + 0x3C) != 0) {
        float c = *(float *)(p + 0xC);
        float d = *(float *)(p + 0x14);
        float e = *(float *)(p + 0x10);
        float t3 = v * c;
        float t0 = v * d;
        t[0] = (t0 * c) / 12.0f;
        t[1] = (t3 * e) / 12.0f;
        t[2] = (t0 * e) / 12.0f;
    } else {
        float x = *(float *)(p + 0x30);
        t[0] = v * (x * x);
        float y = *(float *)(p + 0x34);
        t[1] = v * (y * y);
        float z = *(float *)(p + 0x38);
        t[2] = v * (z * z);
    }
    *(float *)((char *)arg0 + 0) = t[0];
    *(float *)((char *)arg0 + 4) = t[1];
    *(float *)((char *)arg0 + 8) = t[2];
    return arg0;
}
