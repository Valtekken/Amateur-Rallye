extern void *func_0017E500(void *arg0, s32 arg1, s32 arg2);
extern void func_001D4040(void *arg0, const char *arg1);
extern void func_003F9698(const char *fmt, ...);
extern char D_0046F6D0[];
extern char D_0046F6E0[];

void func_0017E2E8(void *arg0, s32 arg1, void *arg2) {
    void *p;
    p = func_0017E500(arg0, arg1, 0);
    if (p != 0) {
        func_001D4040(arg2, *(char **)((u8 *)p + 8));
        return;
    }
    func_001D4040(arg2, D_0046F6D0);
    func_003F9698(D_0046F6E0, arg1);
}
