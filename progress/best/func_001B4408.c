extern void func_001B2900(void *, void *);
extern void func_001B45F0(void *, void *);
extern float func_001B2D60(void *);
extern float func_001B2DF0(void *);
extern float func_001B2E38(void *);

void func_001B4408(char *a) {
    void *o = *(void **)(a + 0xC8);
    float tmp[4];
    float *p;
    float *src;
    float *dst;
    int *pi;
    if (o) {
        char *vt = *(char **)o;
        void (*fn)(void *, void *) = *(void (**)(void *, void *))(vt + 0x14);
        fn((char *)o + *(short *)(vt + 0x10), a);
    }

    src = (float *)(a + 0x38);
    dst = (float *)(a + 0x48);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(int *)(a + 0x144) = 0;

    *(float *)(a + 0x6C) = *(float *)(a + 0x60);
    *(float *)(a + 0x70) = *(float *)(a + 0x64);
    *(float *)(a + 0x84) = *(float *)(a + 0x7C);
    *(float *)(a + 0x94) = *(float *)(a + 0x8C);
    *(float *)(a + 0xA0) = *(float *)(a + 0x98);

    if (*(int *)(a + 0xC) != 0 || *(int *)(a + 0xCC) != 0) {
        dst = (float *)(a + 0xA4);
        src = (float *)(a + 0x0);
        pi = (int *)(a + 0x128);
        dst[0] = src[0];
        p = dst;
        dst[1] = src[1];
        dst[2] = src[2];
        pi[0] = 0;
        pi[2] = 0;
        pi[1] = 0;
    } else {
        func_001B45F0(tmp, a);
        dst = (float *)(a + 0xA4);
        p = dst;
        dst[0] = tmp[0];
        dst[1] = tmp[1];
        dst[2] = tmp[2];
    }

    if (*(int *)(a + 0x1C) != 0 || *(int *)(a + 0xCC) != 0) {
        src = (float *)(a + 0x10);
        dst = (float *)(a + 0xB0);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    } else {
        func_001B2900(tmp, a);
        dst = (float *)(a + 0xB0);
        dst[0] = tmp[0];
        dst[1] = tmp[1];
        dst[2] = tmp[2];
    }

    if (*(int *)(a + 0x24) != 0 || *(int *)(a + 0xCC) != 0) {
        p[6] = *(float *)(a + 0x20);
    } else {
        p[6] = func_001B2D60(a);
    }

    if (*(int *)(a + 0x2C) != 0 || *(int *)(a + 0xCC) != 0) {
        p[7] = *(float *)(a + 0x28);
    } else {
        p[7] = func_001B2DF0(a);
    }

    if (*(int *)(a + 0x34) != 0 || *(int *)(a + 0xCC) != 0) {
        p[8] = *(float *)(a + 0x30);
    } else {
        p[8] = func_001B2E38(a);
    }
}
