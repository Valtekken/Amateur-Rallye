extern s32 func_003F9698(void *);
extern s8 D_0047F6D0[];

s32 func_002B7C58(void) {
    register void *p = &D_0047F6D0;
    func_003F9698(p);
    while (p) {
    }
    func_003F9698(p);
    return 1;
}
