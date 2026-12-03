typedef struct { s32 f0, f4, f8; } S;
extern s32 func_003A0690(S *, s32);
extern void func_003AA8A8(S *, s32);

S *func_003A1470(register S *a, register s32 n, register s32 x) {
    func_003AA8A8(a, x);
    a->f0 = func_003A0690(a, n);
    a->f4 = a->f0;
    a->f8 = a->f0 + n * 0x1C;
    return a;
}
