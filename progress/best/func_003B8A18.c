extern f32 D_00426508[];
extern "C" void *D_002AD5A8(s32);
extern "C" void D_002AD530(void *, void *, s32);

struct Elem {
    f32 a, b, c;
    s32 d;
    s32 e;
    Elem() : a(D_00426508[0]), b(D_00426508[1]), c(D_00426508[2]), d(0), e(-1) {}
    ~Elem() {}
};

extern "C" void *func_003B8A18(u8 *arg0, s32 arg1) {
    Elem **field = (Elem **)(arg0 + 0x4C);
    delete [] *field;
    *field = new Elem[arg1];
    return *field;
}
