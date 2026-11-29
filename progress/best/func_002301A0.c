extern void *D_002AD408(s32);
extern void func_001C5A70(void *, void *, void *);
extern void func_001DF2B0(void *, void *, s32);
extern void *func_001F25D0(void *);
extern void func_0020F310(void *, void *, void *, void *, s32, s32, s32);
extern void func_00212F98(void *, void *, void *);

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_002301A0(void *unused, s32 n1, u8 *p2, s32 n2, u8 *p4, u8 *obj) {
    u8 sp[0x90];
    u8 *v18, *v16, *v19, *v162, *cur, *dst;
    s32 i, n21, n22, n20, a, b, c, d, e, f;

    W(sp, 0x80) = (s32)p2;
    W(sp, 0x84) = (s32)p4;
    v18 = *(u8 **)(obj + 0x38);
    v16 = *(u8 **)(obj + 0x20);
    v19 = *(u8 **)(obj + 0x28);
    n22 = (s32)(W(v16, 4) - W(v16, 0)) >> 4;
    n21 = (s32)((W(v18, 4) - W(v18, 0)) * 0xAAAAAAAB) >> 2;
    for (i = 0; i < n1; i++) {
        cur = p2 + i * 0xC;
        F(sp, 0) = F(cur, 0);
        W(sp, 4) = W(cur, 4);
        W(sp, 8) = W(cur, 8);
        dst = *(u8 **)(v18 + 4);
        if (dst != *(u8 **)(v18 + 8)) {
            if (dst != NULL) {
                F(dst, 0) = F(sp, 0);
                F(dst, 4) = F(sp, 4);
                F(dst, 8) = F(sp, 8);
            }
            W(v18, 4) = (s32)dst + 0xC;
        } else {
            func_001C5A70(v18, dst, sp);
        }
        W(sp, 0x10) = 0;
        F(sp, 0x14) = 1.0f;
        W(sp, 0x18) = 0;
        dst = *(u8 **)(v19 + 4);
        if (dst != *(u8 **)(v19 + 8)) {
            if (dst != NULL) {
                W(dst, 0) = W(sp, 0x10);
                W(dst, 4) = W(sp, 0x14);
                W(dst, 8) = W(sp, 0x18);
            }
            W(v19, 4) = (s32)dst + 0xC;
        } else {
            func_001C5A70(v19, dst, sp + 0x10);
        }
        W(sp, 0x20) = 0;
        F(sp, 0x24) = 1.0f;
        W(sp, 0x28) = 0;
        F(sp, 0x2C) = 0.5f;
        dst = *(u8 **)(v16 + 4);
        if (dst != *(u8 **)(v16 + 8)) {
            if (dst != NULL) {
                W(dst, 0) = W(sp, 0x20);
                W(dst, 4) = W(sp, 0x24);
                W(dst, 8) = W(sp, 0x28);
                W(dst, 0xC) = W(sp, 0x2C);
            }
            W(v16, 4) = (s32)dst + 0x10;
        } else {
            func_00212F98(v16, dst, sp + 0x20);
        }
    }
    v162 = *(u8 **)(obj + 0x34);
    n20 = (s32)((W(v162, 4) - W(v162, 0)) * 0xC4EC4EC5) >> 2;
    for (i = 0; i < n2; i++) {
        cur = p4 + i * 0xC;
        a = W(cur, 0);
        b = W(cur, 4);
        c = W(cur, 8);
        W(sp, 0) = a + n21;
        W(sp, 4) = b + n21;
        W(sp, 8) = c + n21;
        d = a + n22;
        e = b + n22;
        f = c + n22;
        W(sp, 0x30) = d;
        W(sp, 0x34) = e;
        W(sp, 0x38) = f;
        W(sp, 0x40) = d;
        W(sp, 0x44) = e;
        W(sp, 0x48) = f;
        W(sp, 0x4C) = -1;
        W(sp, 0x10) = -1;
        W(sp, 0x14) = -1;
        W(sp, 0x18) = -1;
        W(sp, 0x50) = W(sp, 0x10);
        W(sp, 0x54) = W(sp, 0x14);
        W(sp, 0x58) = W(sp, 0x18);
        W(sp, 0x5C) = W(sp, 0);
        W(sp, 0x60) = W(sp, 4);
        W(sp, 0x64) = W(sp, 8);
        dst = *(u8 **)(v162 + 4);
        if (dst != *(u8 **)(v162 + 8)) {
            if (dst != NULL) {
                W(dst, 0) = d;
                W(dst, 4) = e;
                W(dst, 8) = f;
                W(dst, 0xC) = W(sp, 0x4C);
                W(dst, 0x10) = W(sp, 0x50);
                W(dst + 0x10, 4) = W(sp, 0x54);
                W(dst + 0x10, 8) = W(sp, 0x58);
                W(dst, 0x1C) = W(sp, 0x5C);
                W(dst + 0x1C, 4) = W(sp, 0x60);
                W(dst + 0x1C, 8) = W(sp, 0x64);
                W(dst, 0x28) = W(sp, 0x68);
                W(dst + 0x28, 4) = W(sp, 0x6C);
                W(dst + 0x28, 8) = W(sp, 0x70);
            }
            W(v162, 4) = (s32)dst + 0x34;
        } else {
            func_0020F310(v162, dst, sp + 0x40, dst, W(sp, 4), W(sp, 8), d);
        }
    }
    {
        u8 *res = func_001F25D0(D_002AD408(0x24));
        W(res, 0x1C) = n20;
        W(res, 0x20) = n2;
        func_001DF2B0(obj, res, 0);
    }
}
