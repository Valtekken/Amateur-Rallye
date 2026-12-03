typedef struct { int f0, f4, f8; } S;
extern int func_003A40D0(S *, int);
extern void func_003A3690(S *, int);

S *func_003A16C0(register S *a, register int n, register int x) {
    func_003A3690(a, x);
    a->f0 = func_003A40D0(a, n);
    a->f4 = a->f0;
    a->f8 = a->f0 + n * 4;
    return a;
}
