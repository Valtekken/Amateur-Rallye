extern char D_0046FA90[], D_0046FAB8[], D_0046FAE0[], D_0046FB60[];
extern void func_001D4040(void *, void *);
extern f32 func_001825B8(f32, f32);
extern s32 func_001917E8(s32), func_00191AC0(s32), func_00193B60(void);
extern void func_001E33C8(s32, void *, s32);
extern f32 func_001E3610(s32, s32);
extern s32 func_001E3650(s32, s32);
extern void func_001E3E90(s32, void *, f32);
extern void func_001E3EC0(s32, s32, s32);
extern void func_003FA310(char *, char *, ...);

void func_00181AB0(u8 *arg0, s32 arg1) {
    char buf[0x60];
    f32 f20;
    s32 off = arg1 << 2;
    s32 *flag = *(s32 **)(arg0 + 0x10) + arg1;
    s32 t2, r;

    if (*flag != 0) return;
    *flag = 1;
    f20 = func_001E3610(func_001E4280(), *(s32 *)(arg0 + 0x34) + off);
    func_001E3EC0(func_001E4280(), *(s32 *)(arg0 + 0x40) + off, *(s32 *)(arg0 + 0x14));
    func_003FA310(buf, D_0046FB60, *(s32 *)(arg0 + 0x14), arg1);
    func_001D4040(buf + 0x40, buf);
    func_001E3E90(func_001E4280(), buf + 0x40, f20);
    func_001E33C8(func_001E4280(), buf + 0x40, 0);
    t2 = func_001917E8(func_00193B60());
    if (t2 != 2) return;
    if (func_00191AC0(func_00193B60()) != 0) {
        s32 g2;
        if (*(s32 *)(arg0 + 0x20) != 0) return;
        *(s32 *)(arg0 + 0x20) = 1;
        func_001D4040(buf + 0x50, D_0046FA90);
        r = func_001E3650(func_001E4280(), (s32)(buf + 0x50));
        if (r == 1) {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, D_0046FAB8);
            func_001E3E90(g2, buf + 0x50, func_001825B8(*(f32 *)(arg0 + 0x1C), 2.5f));
        } else if (r == t2) {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, D_0046FAB8);
            func_001E3E90(g2, buf + 0x50, func_001825B8(*(f32 *)(arg0 + 0x1C) * 0.95f, 2.5f));
        } else {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, D_0046FAB8);
            func_001E3E90(g2, buf + 0x50, *(f32 *)(arg0 + 0x1C) * 1.1f);
        }
    } else {
        s32 g2;
        func_003FA310(buf, D_0046FAE0, arg1);
        func_001D4040(buf + 0x50, D_0046FA90);
        r = func_001E3650(func_001E4280(), (s32)(buf + 0x50));
        if (r == 1) {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, buf);
            func_001E3E90(g2, buf + 0x50, func_001825B8(*(f32 *)(arg0 + 0x1C), 2.5f));
        } else if (r == t2) {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, buf);
            func_001E3E90(g2, buf + 0x50, func_001825B8(*(f32 *)(arg0 + 0x1C) * 0.95f, 2.5f));
        } else {
            g2 = func_001E4280();
            func_001D4040(buf + 0x50, buf);
            func_001E3E90(g2, buf + 0x50, *(f32 *)(arg0 + 0x1C) * 1.1f);
        }
    }
}
