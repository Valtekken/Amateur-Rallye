extern s32 *D_002AD5A8(s32);
extern void *func_00152D28(s32);
extern s32 func_00239BB8(void *, void *, s32);
extern void func_0026FE08(void *, void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern u32 D_0040E618[];
extern u8 D_004264C0[];
extern u8 D_004264C4[];
extern f32 D_00426508[];

#define VP(p, o) (*(void **)((u8 *)(p) + (o)))
#define IP(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define FP(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_00239848(u8 *arg0) {
    u8 sp[0x30];
    u8 *a, *b, *cur, *v, *g, *pv, *vec, *vec2, *p, *old, *nw;
    s32 i, n, cap, bytes;

    VP(sp, 0x1C) = arg0;
    a = VP(arg0, 0);
    b = VP(a, 0);
    VP(sp, 0x20) = b;
    if (b == a) return;
    do {
        cur = VP(b, 8);
        VP(sp, 0x24) = cur;
        v = VP(cur, 0x24);
        if (v != NULL && func_00239BB8(arg0, cur, 1) != 0) {
            g = D_004264C0;
            pv = D_004264C4;
            VP(sp, 0x18) = NULL;
            if (VP(g, 4) == VP(pv, 4)) {
                s32 *alloc = D_002AD5A8(0x510);
                u8 *base = (u8 *)alloc;
                vec = g + 4;
                vec2 = g + 0x1C;
                p = base + 0x10;
                VP(sp, 0x28) = sp + 0x14;
                VP(sp, 0x10) = p;
                IP(base, 0) = 0x40;
                for (i = 0x3F; i != -1; i--) {
                    FP(p, 0) = D_00426508[0];
                    FP(p, 4) = D_00426508[1];
                    FP(p, 8) = D_00426508[2];
                    IP(p, 0xC) = 0;
                    IP(p, 0x10) = -1;
                    p += 0x14;
                }
                {
                    u8 *c = VP(vec2, 4), *e = VP(vec2, 8);
                    if (c != e) {
                        VP(sp, 0x10) = base + 0x10;
                        if (c != NULL) VP(c, 0) = base + 0x10;
                        VP(vec2, 4) = c + 4;
                    } else {
                        func_0026FE08(vec2, c, sp + 0x10, base + 0x10);
                    }
                }
                old = VP(g, 4);
                n = ((s32)VP(vec, 4) - (s32)old) >> 2;
                cap = ((s32)VP(vec, 8) - (s32)old) >> 2;
                if ((u32)cap < (u32)(n + 0x40)) {
                    bytes = (n + 0x40) * 4;
                    if (bytes == 0) {
                        nw = NULL;
                        bytes = 0;
                    } else {
                        nw = func_002B1FC0(bytes);
                        if (nw == NULL) nw = func_003D2910(bytes);
                    }
                    func_003F93CC(nw, old, n * 4);
                    {
                        s32 m = ((s32)VP(vec, 8) - (s32)VP(g, 4)) >> 2;
                        if (m != 0) {
                            if (m * 4 != 0) func_002B2028(VP(g, 4));
                            else {
                                void *head = *(void **)(D_0040E618 - 4);
                                VP(VP(g, 4), 0) = head;
                                *(void **)(D_0040E618 - 4) = VP(g, 4);
                            }
                        }
                    }
                    VP(vec, 8) = nw + (n + 0x40) * 4;
                    VP(vec, 4) = nw + n * 4;
                    VP(g, 4) = nw;
                }
                for (i = 0, p = base + 0x10; i <= 0x3F; i++, p += 0x14) {
                    u8 *c = VP(vec, 4), *e = VP(vec, 8);
                    if (c != e) {
                        VP(sp, 0x14) = p;
                        if (c != NULL) VP(c, 0) = p;
                        VP(vec, 4) = c + 4;
                    } else {
                        func_0026FE08(vec, c, sp + 0x14, p);
                    }
                }
            }
            {
                u8 *c, *last, *c2, *e2;
                c = VP(g + 4, 4);
                last = VP(c, -4);
                VP(g + 4, 4) = c - 4;
                VP(sp, 0x18) = last;
                c2 = VP(g + 0x10, 4);
                e2 = VP(g + 0x10, 8);
                if (c2 != e2) {
                    if (c2 != NULL) VP(c2, 0) = last;
                    VP(g + 0x10, 4) = c2 + 4;
                } else {
                    func_0026FE08(g + 0x10, c2, sp + 0x18, last);
                }
            }
            {
                f32 f0 = -FP(v, 0), f1 = -FP(v, 4), f2 = -FP(v, 8), f3 = -FP(v, 0xC);
                u8 *dst = VP(sp, 0x18);
                FP(sp, 0) = f0;
                FP(sp, 4) = f1;
                FP(sp, 8) = f2;
                FP(dst, 0) = f0;
                FP(dst, 4) = f1;
                FP(dst, 8) = f2;
                FP(dst, 0xC) = f3;
                VP(cur, 0x1C) = dst;
            }
        }
        b = VP(b, 0);
    } while (b != VP(arg0, 0));
}
