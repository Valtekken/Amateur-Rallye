s32 func_002ABA80(s32);
s32 func_002B1FC0(s32);
s32 func_003D4938(void *, void *);
void *func_003D5F80(s32, void *);
extern void *(*D_00437E58)();
extern void *D_00439570;
extern char *D_00487A98;
extern void *func_003D4F40;

s32 func_00396C78(s32 arg0) {
    void *(*func_ptr)();
    s32 result;

loop_1:
    func_ptr = D_00437E58;
    if (func_ptr == NULL) {
        func_003D5F80(func_003D4938(&D_00439570, &D_00487A98), &func_003D4F40);
        func_002ABA80(1);
    }
    func_ptr();
    result = func_002B1FC0(arg0);
    if (result != 0) {
        return result;
    }
    goto loop_1;
}
