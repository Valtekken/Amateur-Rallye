extern void *D_00444880;
extern void func_001D4040(void *, void *);
extern f32 func_001E3610(int, void *);
extern int func_001E4280(void);
extern void *func_002003C0(void);

void func_0015B018(void) {
    void *buf[4];
    void *p2;
    int v;

    ((int *)func_002003C0())[6] = 0; /* +0x18 */
    p2 = func_002003C0();
    v = func_001E4280();
    func_001D4040(buf, &D_00444880);
    ((f32 *)p2)[9] = func_001E3610(v, buf); /* +0x24 */
}
