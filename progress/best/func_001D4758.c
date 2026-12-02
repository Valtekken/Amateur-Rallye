extern int func_001D30E8(void *, const char *);
extern int func_003FA760(void *, const char *);

void *func_001D4758(void *arg0, const char *arg1) {
    int idx = func_001D30E8(arg0, arg1);
    void *node = ((void **)((u8 *)arg0 + idx * 4))[1];
    while (node != 0) {
        if (func_003FA760((u8 *)node + 8, arg1) == 0) {
            return node;
        }
        node = *(void **)((u8 *)node + 4);
    }
    return 0;
}
