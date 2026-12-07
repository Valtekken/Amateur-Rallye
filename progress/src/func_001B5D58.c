extern char D_004730C0[];

void *func_001B5D58(void *arg0, int *arg1) {
    char *base = (char *)arg0;
    char *p8 = base + 8;
    char *p14 = base + 0x14;
    char *p20 = base + 0x20;
    float one = 1.0f;
    int one_i = 1;

    *(int *)(base + 4) = 0;
    *(int *)(base + 8) = 0;
    *(char **)base = D_004730C0;
    *(int *)(p8 + 4) = 0;
    *(int *)(p8 + 8) = 0;
    *(float *)(base + 0x14) = one;
    *(int *)(p14 + 4) = 0;
    *(int *)(p14 + 8) = 0;
    *(int *)(base + 0x20) = 0;
    *(int *)(p20 + 4) = 0;
    *(float *)(p20 + 8) = one;
    *(float *)(base + 0x2C) = one;
    *(float *)(base + 0x34) = 0.033333335f;
    *(int *)(base + 0x38) = one_i;
    *(int *)(base + 0x30) = 0;
    *(int *)(base + 4) = *arg1;
    return arg0;
}
