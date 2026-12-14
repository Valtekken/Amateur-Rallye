extern s32 func_0024C4B8(void *, void *, void *);

void *func_00258450(void *arg0, void **arg1, void *arg2, void *arg3) {
    void *cur = *(void **)*arg1;
    void *v;
    if (cur != *arg1) {
        do {
            v = *(void **)((u8 *)cur + 8);
            if (func_0024C4B8(v, arg2, arg3) != 0) return v;
            cur = *(void **)cur;
        } while (cur != *arg1);
    }
    return 0;
}
