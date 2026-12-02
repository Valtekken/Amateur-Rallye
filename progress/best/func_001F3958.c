extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

void *func_001F3958(void *arg0) {
    char *p24 = (char *)arg0 + 0x24;
    void *tmp;
    volatile char pad[0x10];

    *(void **)p24 = (void *)0;
    tmp = func_002B1FC0(0x18);
    if (tmp != 0) {
        *(void **)((char *)arg0 + 0x24) = tmp;
    } else {
        *(void **)((char *)arg0 + 0x24) = func_003D2910(0x18);
    }
    *(signed char *)(p24 + 8) = 0;
    *(int *)(p24 + 4) = 0;
    (*(int **)((char *)arg0 + 0x24))[0] = 0;
    (*(int **)((char *)arg0 + 0x24))[1] = 0;
    (*(int **)((char *)arg0 + 0x24))[2] = (int)*(int **)((char *)arg0 + 0x24);
    (*(int **)((char *)arg0 + 0x24))[3] = (int)*(int **)((char *)arg0 + 0x24);
    return arg0;
}
