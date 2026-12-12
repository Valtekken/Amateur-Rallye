extern "C" { extern char D_004898C8[]; s32 func_003F7600(void *); void func_003DA7E0(void *, s32); void func_003DA918(void *, s32); void func_003DAB38(void *, s32, s32); }
extern "C" void __throw(void) __attribute__((alias("func_002AE2F0")));
void terminate(void) __attribute__((alias("func_002AE718")));
inline void *operator new(unsigned int, void *p) { return p; }
struct Sub {
    char pad[84];
    Sub(void *p, s32 v) { func_003DA7E0(p, v); }
    ~Sub() { func_003DA918(this, 0); }
};
struct DerivedD : Sub {
    s32 f58_hi;
    void *f58;
    DerivedD(void *b) : Sub(this, func_003F7600(b)) {
        *(void **)((char *)this + 0x50) = (void *)D_004898C8;
        f58 = b;
        func_003DAB38(this, 0, 0);
    }
};
extern "C" void *func_003DF178(void *a, void *b) { return new (a) DerivedD(b); }
