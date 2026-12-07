extern void func_003D13B0(void*);
extern s32 func_003F9288(void*, void*, u32);
extern s32 D_00488D20;

s32 func_003CE988(void **arg0, void **arg1, u32 arg2, u32 arg3) {
    u32 avail;
    u32 n;
    u32 cap;
    void *t5;
    s32 r;

    if (*(u32*)((char*)*arg0 - 0x10) < arg2) {
        func_003D13B0((void*)&D_00488D20);
    }
    avail = *(u32*)((char*)*arg0 - 0x10) - arg2;
    t5 = *arg1;
    n = avail;
    if (arg3 < n) n = arg3;
    cap = *(u32*)((char*)t5 - 0x10);
    if (cap < n) n = cap;
    r = func_003F9288((char*)*arg0 + arg2, t5, n);
    if (r != 0) return r;
    if (n == arg3) return 0;
    return (*(u32*)((char*)*arg0 - 0x10) - arg2) - *(u32*)((char*)*arg1 - 0x10);
}
