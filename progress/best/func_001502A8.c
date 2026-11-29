extern void *func_001501B0();
extern void func_001551C0();
extern void func_00155DB0();
extern void func_001570B0();
extern void func_00157550();
extern void func_001577C8();
extern void **func_0017E620();
extern s32 func_001918C0();
extern s32 func_00193138();
extern s32 func_00193B60();
extern void func_001D4040();
extern void func_001D4810();
extern void *func_001FDBA8();
extern s32 func_001FDE60();
extern void func_0021E4F0();
extern void func_002B2028();
extern void func_003F93CC();
extern void func_003FA310();
extern u32 D_0040E618[];
extern u32 D_0040E818[];
extern char D_0044BC40[], D_0044BE10[], D_0044BF50[], D_0044C0C0[], D_0044C208[], D_0044C538[], D_0044C5D8[];
#define A(p,o) ((char *)(p) + (o))
#define I32(p,o) (*(s32 *)A(p,o))
#define P32(p,o) (*(void **)A(p,o))
#define F32(p,o) (*(f32 *)A(p,o))

void func_001502A8(void *arg0, void *arg1) {
    s32 sp40, sp44, sp48, sp60, sp64, sp68, sp6C;
    void *sp70; s32 sp74; void *sp78;
    void *sp80, *sp84, *sp88, *sp8C, *sp90, *sp94;
    s32 sp98, sp9C, spA0;
    f32 f20;
    void *o, *v, *w, *x, *y, *z, *q, *r;
    s32 i, j, n, n2, p1, p2, cnt, cnt2, f;
    char *buf;
    sp78 = arg1;
    f20 = 0.0f;
    if (func_00193138(func_00193B60(), I32(arg0,0xB8)) == 0) {
        func_0021E4F0(sp78);
        return;
    }
    I32(arg0,0xB0) = func_001918C0(func_00193B60());
    if (I32(arg0,0xB0) < 2) { func_0021E4F0(sp78); return; }
    v = func_001FDBA8(func_001FDE60(), &D_0040E818);
    if (v == 0) { func_0021E4F0(sp78); return; }
    sp40 = 0; sp44 = 0; sp48 = 0;
    cnt = I32(v,4) - I32(v,0);
    cnt = (s32)(((u32)cnt * 0xCCCCCCCDu) >> 4);
    n = I32(A(arg0,0xA4),4) - I32(arg0,0xA4);
    n = (s32)(((u32)n * 0xAAAAAAABu) >> 2);
    if ((u32)I32(arg0,0xB0) < (u32)n) {
        sp80 = &sp60; sp84 = &sp64; sp88 = &sp68; sp8C = &sp6C;
        spA0 = A(arg0,0x94); sp9C = (s32)A(arg0,0x14);
        sp90 = A(arg0,0xC); sp94 = A(arg0,0x10);
        p1 = I32(arg0,0xB0) * 0xC + I32(arg0,0xA4);
        sp98 = I32(A(arg0,0xA4),4) - p1;
        if ((u32)p1 < (u32)I32(A(arg0,0xA4),4)) {
            o = (void *)p1;
            while ((u32)o < (u32)I32(A(arg0,0xA4),4)) {
                n2 = (I32(o,8) - I32(o,0)) >> 2;
                if (n2 != 0) {
                    if ((n2 * 4) == 0) { I32(I32(o,0),0) = (s32)&D_0040E618[-1]; D_0040E618[-1] = I32(o,0); }
                    else func_002B2028(I32(o,0));
                }
                o = A(o,0xC);
            }
        }
        I32(A(arg0,0xA4),4) -= sp98;
    } else {
        func_001570B0(A(arg0,0xA4), I32(A(arg0,0xA4),4), I32(arg0,0xB0)-n, &sp40);
        sp80 = &sp60; sp84 = &sp64; sp88 = &sp68; sp8C = &sp6C;
        spA0 = A(arg0,0x94); sp9C = (s32)A(arg0,0x14);
        sp90 = A(arg0,0xC); sp94 = A(arg0,0x10);
    }
    n2 = (sp44 - sp40) >> 2;
    if (n2 != 0) {
        if ((n2*4) != 0) func_002B2028(sp40);
        else { I32(sp40,0) = (s32)&D_0040E618[-1]; D_0040E618[-1] = sp40; }
    }
    o = A(arg0,0x70); n2 = (I32(o,4) - I32(arg0,0x70)) >> 2;
    sp60 = 0;
    if ((u32)I32(arg0,0xB0) < (u32)n2) {
        p1 = I32(arg0,0xB0)*4 + I32(arg0,0x70);
        func_003F93CC(p1, I32(o,4), 0, sp80);
        I32(o,4) -= I32(o,4)-p1;
    } else func_001551C0(o, I32(o,4), I32(arg0,0xB0)-n2, sp80);
    o = A(arg0,0x7C); n2 = (I32(o,4) - I32(arg0,0x7C)) >> 2;
    sp64 = 0;
    if ((u32)I32(arg0,0xB0) < (u32)n2) {
        p1 = I32(arg0,0xB0)*4 + I32(arg0,0x7C);
        func_003F93CC(p1, I32(o,4), 0, sp84);
        I32(o,4) -= I32(o,4)-p1;
    } else func_001551C0(o, I32(o,4), I32(arg0,0xB0)-n2, sp84);
    o = A(arg0,0x88); n2 = (I32(o,4) - I32(arg0,0x88)) >> 2;
    sp68 = 0;
    if ((u32)I32(arg0,0xB0) < (u32)n2) {
        p1 = I32(arg0,0xB0)*4 + I32(arg0,0x88);
        func_003F93CC(p1, I32(o,4), 0, sp88);
        I32(o,4) -= I32(o,4)-p1;
    } else func_001551C0(o, I32(o,4), I32(arg0,0xB0)-n2, sp88);
    o = A(arg0,0x94); n2 = (I32(o,4) - I32(arg0,0x94)) >> 2;
    sp6C = 0;
    if ((u32)I32(arg0,0xB0) < (u32)n2) {
        p1 = I32(arg0,0xB0)*4 + I32(arg0,0x94);
        func_003F93CC(p1, I32(o,4), 0, sp8C);
        I32(o,4) -= I32(o,4)-p1;
    } else func_00157550(o, I32(o,4), I32(arg0,0xB0)-n2, sp8C);
    buf = (char *)&sp40;
    func_003FA310(buf, &D_0044BE10, I32(arg0,0x18));
    func_001D4040((void **)sp9C, buf);
    i = 0;
    while (i < I32(arg0,0xB0)) {
        func_003FA310(buf, &D_0044C208, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x28);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        func_003FA310(buf, &D_0044BE10, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x34);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        func_003FA310(buf, &D_0044C538, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x40);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        func_003FA310(buf, &D_0044C0C0, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x4C);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        func_003FA310(buf, &D_0044BC40, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x58);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        func_003FA310(buf, &D_0044BF50, i);
        func_001D4040(&sp40, buf);
        o = A(arg0,0x64);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) I32(I32(o,4),0) = sp40;
            I32(o,4) += 4;
        } else func_00155DB0(o, I32(o,4), &sp40);
        o = func_001501B0();
        sp70 = o;
        w = P32(sp78,0x4C);
        x = P32(o,0x4C);
        F32(x,0x20) = F32(w,0x20);
        y = A(x,0x20); z = A(w,0x20);
        F32(y,4) = F32(z,4); F32(y,8) = F32(z,8); F32(y,0xC) = F32(z,0xC);
        F32(x,0x30) = F32(w,0x30);
        y = A(x,0x30); z = A(w,0x30);
        F32(y,4) = F32(z,4); F32(y,8) = F32(z,8); F32(y,0xC) = F32(z,0xC);
        F32(x,0x40) = F32(w,0x40);
        y = A(x,0x40); z = A(w,0x40);
        F32(y,4) = F32(z,4); F32(y,8) = F32(z,8); F32(y,0xC) = F32(z,0xC);
        F32(x,0x50) = F32(w,0x50);
        y = A(x,0x50); z = A(w,0x50);
        F32(y,4) = F32(z,4); F32(y,8) = F32(z,8); F32(y,0xC) = F32(z,0xC);
        f = (s32)F32(y,4);
        F32(y,4) = (f32)(f + (s32)f20);
        f20 -= 15.0f;
        o = A(arg0,0x1C);
        if (I32(o,4) != I32(o,8)) {
            if (I32(o,4)) P32(I32(o,4),0) = sp70;
            I32(o,4) += 4;
        } else func_001577C8(o, I32(o,4), &sp70, x, y, z, o, o);
        sp74 = 0;
        o = A(A(arg0,0xA4), i*0xC);
        n2 = (I32(o,4) - I32(o,0)) >> 2;
        if ((u32)cnt < (u32)n2) {
            p1 = cnt*4 + I32(o,0);
            func_003F93CC(p1, I32(o,4), 0, &sp74);
            I32(o,4) -= I32(o,4)-p1;
        } else func_001551C0(o, I32(o,4), cnt-n2, &sp74);
        j = 0;
        while (j < cnt) { I32(A(I32(A(arg0,0xA4), i*0xC), j*4),0) = 0; j++; }
        i++;
    }
    o = func_0017E620();
    x = *(void **)o;
    func_001D4810(sp90, P32(x,0x24));
    func_001D4810(sp94, &D_0044C5D8);
    I32(arg0,0xB4) = 0;
    I32(sp78,0x6C) = (s8)(5 - (I32(arg0,0x18) & 3));
}
