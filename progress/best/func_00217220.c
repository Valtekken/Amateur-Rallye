typedef struct { u8 pad[8]; s16 off; u16 padA; s32 (*fn)(void*, void*, void*, void*); } VT;
typedef struct { VT *vt; } Obj;
extern void func_00217048(void *, void *);
extern Obj *D_00426428;

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_00217220(u8 *arg0, u8 *end) {
    u8 sp[0xB0];
    u8 *r;
    u8 *p1, *p2, *p3, *p4;
    u8 *d1, *d2, *d3, *d4;
    u8 *d80, *d90;
    u8 *sp70;

    *(u8 **)(sp + 0xA0) = end;
    if (arg0 == end) return;
    r = arg0 + 0x50;
    if (r == end) return;
    sp70 = sp + 0x70;
    *(u8 **)(sp + 0xA4) = sp70;
    d1 = sp + 0x10;
    d2 = sp + 0x20;
    d3 = sp + 0x30;
    d4 = sp + 0x40;
    d80 = sp + 0x80;
    d90 = sp + 0x90;

    while (r != end) {
        Obj *obj;
        VT *vt;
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
        vt = obj->vt;
        if (vt->fn((u8 *)obj + vt->off, sp, arg0, obj) != 0) {
            s32 n = (s32)((u32)(r - arg0) * 0xCCCCCCCDu) >> 4;
            u8 *src = p4;
            u8 *dst = r + 0x90;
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
            W(sp, 0x50) = W(sp, 0);
            W(sp, 0x54) = W(sp, 4);
            F(sp, 0x60) = F(sp, 0x10);
            F(sp, 0x64) = F(d1, 4);
            F(sp, 0x68) = F(d1, 8);
            F(sp, 0x6C) = F(d1, 0xC);
            F(sp70, 0) = F(sp, 0x20);
            F(sp70, 4) = F(d2, 4);
            F(sp70, 8) = F(d2, 8);
            F(sp70, 0xC) = F(d2, 0xC);
            F(d80, 0) = F(sp, 0x30);
            F(d80, 4) = F(d3, 4);
            F(d80, 8) = F(d3, 8);
            F(d80, 0xC) = F(d3, 0xC);
            F(d90, 0) = F(sp, 0x40);
            F(d90, 4) = F(d4, 4);
            F(d90, 8) = F(d4, 8);
            F(d90, 0xC) = F(d4, 0xC);
            func_00217048(r, sp + 0x50);
        }
        r += 0x50;
    }
}
