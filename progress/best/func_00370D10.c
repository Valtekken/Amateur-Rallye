extern void *D_002AD408(int);
extern int func_001D2458(void *);
extern char D_004868C0[];

void *func_00370D10(void *arg0) {
    volatile char pad[0x10];
    int *t1, *t2, *t3;
    int *p = (int *)arg0;
    int *q = (int *)((char *)arg0 + 0x50);

    p[2] = 0;
    p[4] = (int)D_004868C0;
    p[3] = 0;
    p[1] = 0;
    p[0] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
    p[15] = 0;
    p[16] = 0;
    p[18] = 0;
    p[19] = 0;
    p[20] = 0;
    q[2] = (q[1] = 0);
    *(volatile int *)((char *)arg0 + 0x5C) = 0;
    func_001D2458((char *)arg0 + 0x64);
    p[24] = 0;
    p[26] = 0;
    t1 = D_002AD408(0xC);
    p[7] = (int)t1;
    t1[0] = (t1[2] = (t1[1] = 0));
    t2 = D_002AD408(0xC);
    p[6] = (int)t2;
    t2[0] = (t2[2] = (t2[1] = 0));
    t3 = D_002AD408(0xC);
    p[17] = (int)t3;
    t3[0] = (t3[2] = (t3[1] = 0));
    return arg0;
}
