void *func_00198980(void *arg0) {
    volatile int *p = (volatile int *)arg0;
    volatile int *v1 = p + 1;
    volatile int *a1 = p + 8;
    volatile int *a2 = p + 15;

    p[0] = 0;
    p[1] = 0;
    v1[6] = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
    v1[4] = 0;
    v1[5] = 0;
    p[8] = 0;
    a1[6] = 0;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    p[15] = 0;
    a2[6] = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    ((int *)arg0)[0x15] = 0;
    return arg0;
}
