extern void func_001E2460(void *, int);
extern void func_001E2470(void *, char *, void *);
extern void func_001E2510(void *, char *, void *);
extern void func_001E25B0(void *, char *, void *);
extern void func_001E28F8(void *, char *, void *);
extern char D_00472930[];
extern char D_00472940[];
extern char D_00472950[];
extern char D_00472960[];
extern char D_00472978[];
extern char D_00472990[];
extern char D_004729A0[];
extern char D_004729B8[];
extern char D_004729D0[];
extern char D_004729E0[];

void func_001AA770(void *arg0, int arg1, int arg2) {
    char sp[0x10];

    func_001E2460(sp, arg2);
    func_001E28F8(sp, D_00472930, (char *)arg0 + 0xC);
    func_001E2470(sp, D_00472940, (char *)arg0 + 0x1C);
    func_001E2470(sp, D_00472950, (char *)arg0 + 0x28);
    func_001E2470(sp, D_00472960, (char *)arg0 + 0x2C);
    func_001E2510(sp, D_00472990, (char *)arg0 + 0x40);
    func_001E2510(sp, D_004729A0, (char *)arg0 + 0x44);
    func_001E2510(sp, D_00472978, (char *)arg0 + 0x38);
    func_001E2470(sp, D_004729B8, (char *)arg0 + 0x30);
    func_001E25B0(sp, D_004729D0, (char *)arg0 + 0x58);
    func_001E2510(sp, D_004729E0, (char *)arg0 + 0x50);

    *(int *)((char *)arg0 + 0x58) = 30 * *(int *)((char *)arg0 + 0x58);
    *(float *)((char *)arg0 + 0x48) = __builtin_fabsf(*(float *)((char *)arg0 + 0x48));
    *(float *)((char *)arg0 + 0x4C) = __builtin_fabsf(*(float *)((char *)arg0 + 0x4C));
}
