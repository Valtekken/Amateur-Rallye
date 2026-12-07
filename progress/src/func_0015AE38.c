/* identical to func_0015ADC0 (matched), with its names changed by decompdecomp */
extern void *func_002003C0(void);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern f32 func_001E3610(s32, void *);
extern char D_00444880[];

void func_0015AE38(void) {
    void *p1;
    s32 v;
    void *p2;
    void *p3;
    char buf[0x10];
    p1 = func_002003C0();
    v = func_001E4280();
    func_001D4040(buf, D_00444880);
    *(f32 *)((u8 *)p1 + 0x24) = func_001E3610(v, buf);
    p2 = func_002003C0();
    *(f32 *)p2 = 0.9f;
    p3 = func_002003C0();
    *(s32 *)((u8 *)p3 + 0x18) = 0;
}
