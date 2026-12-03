extern void func_003A89E0(int, int);
extern int func_003A8088(void *);
extern void func_0039B858(void *, int, int);

void func_003A8A68(register int arg0, register int arg1) {
    if (*(int *)(arg0 + 4) != *(int *)(arg0 + 8)) {
        func_003A89E0(*(int *)(arg0 + 4), arg1);
        *(int *)(arg0 + 4) = *(int *)(arg0 + 4) + 4;
    } else {
        func_0039B858((void *)arg0, func_003A8088((void *)arg0), arg1);
    }
    return;
    return;
}
