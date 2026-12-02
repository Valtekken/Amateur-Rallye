extern void func_001D4040(void *, const char *);
extern s32 func_00295320(void *, void *);
extern char D_0047BA48[];

s32 func_00295298(void *arg0, void *arg1) {
    u32 sp;
    void *s0 = arg1;
    void *s1 = arg0;

    func_001D4040(&sp, D_0047BA48);
    if (*(u32 *)((char *)s0 + 0x20) == sp) goto body;
    return 0;
body:
    s0 = *(void **)s0;
    if (s0 != NULL) {
        do {
            if (func_00295320(s1, s0) == 0) {
                return 0;
            }
            s0 = *(void **)((char *)s0 + 4);
        } while (s0 != NULL);
    }
    return 1;
}
