extern void func_00217048(void *, void *);
extern void **D_00426428;

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_00217220(u8 *arg0, u8 *end) {
    u8 sp[0xB0];
    u8 *r, *obj, *dst, *src, *p1, *p2, *p3, *p4;
    u8 *d1, *d2, *d3, *d4;
    void **vt;
    s32 (*call)(void *, u8 *, u8 *, void *);
    s32 n;

    *(void **)(sp + 0xA0) = end;
    if (arg0 == end) return;
    r = arg0 + 0x50;
    if (r == end) return;
    *(void **)(sp + 0xA4) = sp + 0x70;
    d1 = sp + 0x10;
    d2 = sp + 0x20;
    d3 = sp + 0x30;
    d4 = sp + 0x40;
    while (r != end) {
        p1 = r + 0x10;
        p2 = r + 0x20;
        p3 = r + 0x30;
        p4 = r + 0x40;
        W(sp, 0) = W(r, 0);
        W(sp, 4) = W(r, 4);
        F(sp, 0x10) = F(r, 0x10);
        F(d1, 4) = F(p1, 4);
        F(d1, 8) = F(p1, 8);
        F(d1, 0xC) = F(p1, 0xC);
        F(sp, 0x20) = F(r, 0x20);
        F(d2, 4) = F(p2, 4);
        F(d2, 8) = F(p2, 8);
        F(d2, 0xC) = F(p2, 0xC);
        F(sp, 0x30) = F(r, 0x30);
        F(d3, 4) = F(p3, 4);
        F(d3, 8) = F(p3, 8);
        F(d3, 0xC) = F(p3, 0xC);
        F(sp, 0x40) = F(r, 0x40);
        F(d4, 4) = F(p4, 4);
        F(d4, 8) = F(p4, 8);
        F(d4, 0xC) = F(p4, 0xC);

        obj = D_00426428;
        vt = *(void ***)obj;
        call = *(s32 (**)(void *, u8 *, u8 *, void *))((u8 *)vt + 0xC);
        if (call((u8 *)obj + *(s16 *)((u8 *)vt + 8), sp, arg0, obj) != 0) {
            n = (s32)((u32)(r - arg0) * 0xCCCCCCCDu) >> 4;
            src = p4;
            dst = r + 0x90;
            while (n > 0) {
                src -= 0x50;
                dst -= 0x50;
                W(dst, -0x40) = W(src, -0x40);
                W(dst, -0x3C) = W(src, -0x3C);
                F(dst, -0x30) = F(src, -0x30);
                F(dst, -0x2C) = F(src, -0x2C);
                F(dst, -0x28) = F(src, -0x28);
                F(dst, -0x24) = F(src, -0x24);
                F(dst, -0x20) = F(src, -0x20);
                F(dst, -0x1C) = F(src, -0x1C);
                F(dst, -0x18) = F(src, -0x18);
                F(dst, -0x14) = F(src, -0x14);
                F(dst, -0x10) = F(src, -0x10);
                F(dst, -0xC) = F(src, -0xC);
                F(dst, -0x8) = F(src, -0x8);
                F(dst, -0x4) = F(src, -0x4);
                F(dst, 0) = F(src, 0);
                F(dst, 4) = F(src, 4);
                F(dst, 8) = F(src, 8);
                F(dst, 0xC) = F(src, 0xC);
                n--;
            }
            p1 = arg0 + 0x10;
            p2 = arg0 + 0x20;
            p3 = arg0 + 0x30;
            p4 = arg0 + 0x40;
            W(arg0, 0) = W(sp, 0);
            W(arg0, 4) = W(sp, 4);
            F(arg0, 0x10) = F(sp, 0x10);
            F(p1, 4) = F(d1, 4);
            F(p1, 8) = F(d1, 8);
            F(p1, 0xC) = F(d1, 0xC);
            F(arg0, 0x20) = F(sp, 0x20);
            F(p2, 4) = F(d2, 4);
            F(p2, 8) = F(d2, 8);
            F(p2, 0xC) = F(d2, 0xC);
            F(arg0, 0x30) = F(sp, 0x30);
            F(p3, 4) = F(d3, 4);
            F(p3, 8) = F(d3, 8);
            F(p3, 0xC) = F(d3, 0xC);
            F(arg0, 0x40) = F(sp, 0x40);
            F(p4, 4) = F(d4, 4);
            F(p4, 8) = F(d4, 8);
            F(p4, 0xC) = F(d4, 0xC);
        } else {
            p1 = sp + 0x10;
            p2 = sp + 0x20;
            p3 = sp + 0x30;
            p4 = sp + 0x40;
            W(sp, 0x50) = W(sp, 0);
            W(sp, 0x54) = W(sp, 4);
            F(sp, 0x60) = F(sp, 0x10);
            F(sp + 0x10, 4) = F(p1, 4);
            F(sp + 0x10, 8) = F(p1, 8);
            F(sp + 0x10, 0xC) = F(p1, 0xC);
            F(sp, 0x70) = F(sp, 0x20);
            F(sp + 0x20, 4) = F(p2, 4);
            F(sp + 0x20, 8) = F(p2, 8);
            F(sp + 0x20, 0xC) = F(p2, 0xC);
            F(sp, 0x80) = F(sp, 0x30);
            F(sp + 0x30, 4) = F(p3, 4);
            F(sp + 0x30, 8) = F(p3, 8);
            F(sp + 0x30, 0xC) = F(p3, 0xC);
            F(sp, 0x90) = F(sp, 0x40);
            F(sp + 0x40, 4) = F(p4, 4);
            F(sp + 0x40, 8) = F(p4, 8);
            F(sp + 0x40, 0xC) = F(p4, 0xC);
            func_00217048(r, sp + 0x50);
        }
        r += 0x50;
    }
}
