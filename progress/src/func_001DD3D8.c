extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

void *func_001DD3D8(void *arg0) {
    void *n1;
    void *n2;
    void *t1;
    void *t2;
    volatile int tmp[8];
    (void)tmp;

    *(int *)((char *)arg0 + 0x4) = 0x100;
    *(int *)((char *)arg0 + 0xC) = 4;
    *(int *)((char *)arg0 + 0x14) = 0x40;
    *(int *)((char *)arg0 + 0x8) = 0x100;
    *(int *)((char *)arg0 + 0x10) = 4;
    *(int *)((char *)arg0 + 0x18) = 0x40;
    *(int *)((char *)arg0 + 0x1C) = 1;

    n1 = func_002B1FC0(0x18);
    if (!n1) n1 = func_003D2910(0x18);
    *(void **)((char *)arg0 + 0x20) = n1;
    *(void **)n1 = n1;
    t1 = *(void **)((char *)arg0 + 0x20);
    *(void **)((char *)t1 + 4) = t1;

    n2 = func_002B1FC0(0x18);
    if (!n2) n2 = func_003D2910(0x18);
    *(void **)((char *)arg0 + 0x24) = n2;
    *(void **)n2 = n2;
    t2 = *(void **)((char *)arg0 + 0x24);
    *(void **)((char *)t2 + 4) = t2;

    return arg0;
}
