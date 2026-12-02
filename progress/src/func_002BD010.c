extern void func_002BC8F0(void *, void *);
extern void func_002BD110(void *, int, int);
extern void func_0040AF58(void);
extern void func_0040AFA0(void);

void func_002BD010(void *arg0) {
    void *node;
    for (;;) {
        void *t = *(void **)((char *)arg0 + 0x2C);
        if (t == 0) return;
        node = t;
        if (*(int *)((char *)arg0 + 0x1C) != 0) return;
        func_0040AF58();
        node = *(void **)((char *)arg0 + 0x2C);
        if (node != 0) {
            func_002BC8F0(node, (char *)arg0 + 0x2C);
        }
        func_0040AFA0();
        if (node != 0) {
            int v = *(int *)((char *)node + 8);
            if (v != 0) {
                func_002BD110(arg0, v, 0);
            }
        }
    }
}
