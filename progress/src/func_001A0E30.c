extern s32 func_001E38C8(s32, s32);
extern void *func_001E3820(s32, s32, void *);
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, s32);
extern s32 func_00262FF8(void *);
extern void func_001A0F58(s32, s32, void *, s32, s32, s32);
extern s32 D_0040E698[2];

void func_001A0E30(s32 arg0, s32 arg1) {
    s32 v = func_001E4280();
    s32 a = arg0 + 0x20;
    if (func_001E38C8(v, a) != 0 && func_001E3650(v, a) != 0) {
        void *p = func_001E3820(func_001E4280(), arg1 + 0x5C, D_0040E698);
        if (p != NULL) {
            s32 *out = (s32 *)((u8 *)arg0 + 0x10);
            s32 off = 0;
            s32 i = 3;
            do {
                s32 base = *(s32 *)((u8 *)p + 0xC) + off;
                void *q = func_0021E9C0(func_0021F4B0(), base + 0x50);
                if (q != NULL) {
                    void *r = *(void **)((u8 *)q + 0x50);
                    if (r != NULL && func_00262FF8(r) != 0) {
                        s32 t = *(s32 *)((u8 *)r + 0x14);
                        if (t != 0) func_001A0F58(arg0, t, p, base, v, (s32)out);
                    }
                }
                out++;
                i--;
                off += 0x54;
            } while (i >= 0);
        }
    }
}
