extern void *D_002AD408(int);
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

void func_00229BE0(void *arg0, void *arg1) {
    struct {
        void *sp0;
        int pad[3];
        void *head;
    } stk;
    void *node;
    void *p;
    void *payload;
    void *list;
    f32 f0, f1, f2;

    payload = D_002AD408(0xC);
    f2 = *(float *)((char *)arg1 + 8);
    f0 = *(float *)((char *)arg1 + 0);
    f1 = *(float *)((char *)arg1 + 4);
    list = *(void **)((char *)arg0 + 4);
    *(float *)((char *)payload + 0) = f0;
    *(float *)((char *)payload + 4) = f1;
    *(float *)((char *)payload + 8) = f2;
    stk.head = list;

    node = func_002B1FC0(0xC);
    p = (char *)node + 8;
    if (node == 0) {
        node = func_003D2910(0xC);
        p = (char *)node + 8;
    }
    if (p != 0) {
        *(void **)((char *)node + 8) = payload;
    }
    *(void **)node = stk.head;
    *(void **)((char *)node + 4) = *(void **)((char *)stk.head + 4);
    *(void **)(*(void **)((char *)stk.head + 4)) = node;
    *(void **)((char *)stk.head + 4) = node;
    stk.sp0 = node;
}
