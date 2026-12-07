extern char D_004898C8[];
extern "C" s32 func_003F7600(s32);
extern "C" void func_003DA7E0(void *, s32);
extern "C" void func_003DAB38(void *, s32, s32);
extern "C" void func_003DA918(void *, s32);
extern "C" void func_002AE2F0(void);
extern "C" void func_002AE718(void);

struct Guard {
    void *p;
    Guard(void *p) : p(p) {}
    ~Guard() { func_003DA918(p, 0); }
};

extern "C" void *func_003DF178(void *arg0, s32 arg1) {
    func_003DA7E0(arg0, func_003F7600(arg1));
    *(s32 *)((char *)arg0 + 0x58) = arg1;
    *(void **)((char *)arg0 + 0x50) = &D_004898C8;
    {
        Guard g(arg0);
        func_003DAB38(arg0, 0, 0);
    }
    return arg0;
}
extern "C" void __throw(void) __attribute__((alias("func_002AE2F0")));
void terminate(void) __attribute__((alias("func_002AE718")));
