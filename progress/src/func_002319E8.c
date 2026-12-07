extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

void func_002319E8(void *arg0, int arg1) {
    struct {
        void *sp0;
        int pad[3];
        void *head;
    } stk;
    void *node;
    void *p;

    stk.head = *(void **)((char *)arg0 + 0x34);
    node = func_002B1FC0(0xC);
    p = (char *)node + 8;
    if (node == 0) {
        node = func_003D2910(0xC);
        p = (char *)node + 8;
    }
    if (p != 0) {
        *(int *)((char *)node + 8) = arg1;
    }
    *(void **)node = stk.head;
    *(void **)((char *)node + 4) = *(void **)((char *)stk.head + 4);
    *(void **)(*(void **)((char *)stk.head + 4)) = node;
    *(void **)((char *)stk.head + 4) = node;
    stk.sp0 = node;
}
