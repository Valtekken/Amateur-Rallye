typedef struct { s32 f0, f4, f8; } S;
extern s32 func_0039E668(S *, s32);
extern void func_003A9E48(S *, s32);

S *func_0039EEC0(register S *a, register s32 n, register s32 x) {
    func_003A9E48(a, x);
    a->f0 = func_0039E668(a, n);
    a->f4 = a->f0;
    a->f8 = a->f0 + n * 12;
    return a;
}
