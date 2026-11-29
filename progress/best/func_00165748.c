extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, s32, int, u32, void *);

extern s32 D_0040E618;

void func_00165748(void *arg0, s32 arg1) {
    func_003F93CC(arg0, arg1, 0, 0, 0);
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
