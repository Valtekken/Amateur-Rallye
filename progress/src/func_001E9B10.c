extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern char D_00477140[];

void *func_001E9B10(void *arg0) {
    volatile char pad[0x10];
    void *tmp;
    *(void **)arg0 = (void *)0;
    *(void **)((char *)arg0 + 0xC) = D_00477140;
    tmp = func_002B1FC0(0x18);
    if (tmp == 0) tmp = func_003D2910(0x18);
    *(void **)arg0 = tmp;
    *(int *)((char *)arg0 + 4) = 0;
    ((char *)arg0)[8] = 0;
    (*(int **)arg0)[0] = 0;
    (*(int **)arg0)[1] = 0;
    (*(int **)arg0)[2] = (int)*(int **)arg0;
    (*(int **)arg0)[3] = (int)*(int **)arg0;
    return arg0;
}
