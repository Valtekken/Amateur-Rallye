extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern s32 func_001E38C8(s32, void *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E33C8(s32, void *, s32);
extern char D_00471750[];

void func_00193EF0(s32 arg0, s32 arg1) {
    char sp0[0x10];
    char sp10[0x10];
    s32 s0;
    s32 s3 = arg1;
    char *s2 = D_00471750;

    s0 = func_001E4280();
    func_001D4040(sp0, s2);
    if ((func_001E38C8(s0, sp0) ^ 1) == 0) {
    } else {
        s0 = func_001E4280();
        func_001D4040(sp10, s2);
        func_001E3D10(s0, sp10, 0);
        s0 = func_001E4280();
        func_001D4040(sp10, s2);
        func_001E33C8(s0, sp10, 0);
    }
    s0 = func_001E4280();
    func_001D4040(sp0, s2);
    func_001E3D10(s0, sp0, s3);
}
