extern s32 func_00233708(void *, s32);
extern s32 func_00233750(void *, s32);
extern s32 func_00233790(void *, s32);
#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
s32 func_002334F8(void *arg0) {
    s32 n1, n2, i, j, c1, c2;
    u8 *e, *p, *q;
    n1 = (I(arg0,0x10) - I(arg0,0xC)) >> 2;
    n2 = (I(arg0,0x1C) - I(arg0,0x18)) >> 2;
    if (n1 > 0) {
        for (i = 0; i < n1; i++) {
            e = (u8 *)I((u8 *)I(arg0,0xC) + i*4, 0);
            if (!func_00233708(arg0, I(e,0))) return 0;
            if (!func_00233708(arg0, I(e,4))) return 0;
            if (!func_00233790(arg0, I(e,0x18))) return 0;
            if (!func_00233790(arg0, I(e,0x1C))) return 0;
        }
    }
    if (n2 <= 0) return 1;
    for (j = 0; j < n2; j++) {
        e = (u8 *)I((u8 *)I(arg0,0x18) + j*4, 0);
        c1 = 0;
        p = (u8 *)I(e,0);
        q = (u8 *)I(p,0);
        if (q != p) { do { q = (u8 *)I(q,0); c1++; } while (q != p); }
        if (c1 < 3) return 0;
        p = (u8 *)I(e,0);
        q = (u8 *)I(p,0);
        if (q != p) {
            do {
                if (!func_00233708(arg0, I(q,8))) return 0;
                q = (u8 *)I(q,0);
            } while (q != p);
        }
        c2 = 0;
        p = (u8 *)I(e,4);
        q = (u8 *)I(p,0);
        if (q != p) { do { q = (u8 *)I(q,0); c2++; } while (q != p); }
        if (c2 < 3) return 0;
        p = (u8 *)I(e,4);
        q = (u8 *)I(p,0);
        if (q != p) {
            do {
                if (!func_00233750(arg0, I(q,8))) return 0;
                q = (u8 *)I(q,0);
            } while (q != p);
        }
    }
    return 1;
}
