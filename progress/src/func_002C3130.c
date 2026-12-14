struct Base {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void sl4();
};
class Derived : public Base {
public:
    void func_002C3130();
    s32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30;
};
extern char D_00481730[];
extern s32 func_002B2028(s32);
extern s32 func_003E0C68(void *);
extern s32 func_003E0DD0(void *);
extern s32 func_003F9698(const char *, ...);

void Derived::func_002C3130() {
    if (f24 != 0) {
        void *sub = (char *)this + 0x38;
        sl4();
        f24 = 0;
        func_003E0DD0(sub);
        func_003E0C68(sub);
        if (f28 != 0) sl4();
        if (f10 != 0) { func_002B2028(f10); f10 = 0; }
        if (f14 != 0) { func_002B2028(f14); f14 = 0; f18 = 0; }
        func_003F9698(D_00481730);
    }
}
