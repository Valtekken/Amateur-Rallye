extern void func_001D4040(void *, const char *);
extern s32 func_001E4280(void);
extern void func_001E3D10(s32, void *, s32);
extern s32 func_002971F8(s32);
extern s32 func_00297500(void);
extern void func_0029D940(void *, s32);
extern void func_0029DA78(void *, s32);
extern char D_0047C0E0[];

typedef struct {
    u8 pad[0x14];
    s32 f14;
    f32 f18, f1C, f20, f24, f28, f2C;
    s32 f30;
    s32 f34;
    u8 pad2[8];
    s32 f40;
} T;

static inline void msg(void) {
    u8 buf[0x10];
    s32 r = func_001E4280();
    func_001D4040(buf, D_0047C0E0);
    func_001E3D10(r, buf, 1);
}

void func_0029D6D0(T *arg0) {
    s32 a = 0;
    s32 b = 0;
    switch (func_002971F8(func_00297500())) {
    case 2:
    case 8:
        b = 1;
        if (arg0->f30 == 0) {
            func_0029D940(arg0, 1);
            msg();
            arg0->f40 = 0;
        } else if (++arg0->f40 >= 10) {
            func_0029D940(arg0, arg0->f14);
            msg();
        }
        break;
    case 3:
    case 9:
        a = 1;
        if (arg0->f34 == 0) {
            func_0029DA78(arg0, 1);
            msg();
            arg0->f40 = 0;
        } else if (++arg0->f40 >= 10) {
            func_0029DA78(arg0, arg0->f14);
            msg();
        }
        break;
    default:
        arg0->f40 = 0;
        break;
    }
    arg0->f34 = a;
    arg0->f30 = b;
}
