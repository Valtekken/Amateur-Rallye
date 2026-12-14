extern void func_001577C8(void *, void *, void *);
extern void **func_00201350(void);
extern void func_0026D508(void *, void *, s32, s32, void *);
extern void func_0026DC30(void *, void *, void *);
extern void func_002B2028(void *);
extern void *D_0040E618[];
#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
void func_00220248(s32 arg0) {
    s32 i, n, cnt, k, j, t;
    u8 *base, *node, *sp0, *sp4, *item, *p, *q;
    s32 sp8, pad_0x20[8]; /* stack padding */
    sp0 = NULL; sp4 = NULL; sp8 = 0;
    n = I(func_00201350(), 0x10);
    for (i = 0; i < n; i++) {
        base = (u8 *)arg0 + i * 0xC;
        node = (u8 *)I(base, 4);
        sp0 = NULL; sp4 = NULL; sp8 = 0;
        if (node != base) {
            do {
                item = (u8 *)I(node, 0);
                if (sp4 != (u8 *)sp8) {
                    if (sp4 != NULL) I(sp4, 0) = (s32)item;
                    sp4 += 4;
                } else {
                    func_001577C8(&sp0, sp4, &item);
                }
                node = (u8 *)I(node, 4);
            } while (node != base);
        }
        t = (s32)I(func_00201350(), i * 4);
        if (sp0 != sp4) {
            cnt = ((s32)sp4 - (s32)sp0) >> 2;
            k = 0;
            if (cnt != 1) { do { cnt >>= 1; k++; } while (cnt != 1); }
            func_0026D508(sp0, sp4, 0, k * 2, (void *)t);
            func_0026DC30(sp0, sp4, (void *)t);
        }
        k = ((s32)sp4 - (s32)sp0) >> 2;
        for (j = k - 1; j >= 0; j--) {
            p = (u8 *)((s32)sp0 + j*4);
            q = (u8 *)((s32)I(p,0) + i*0xC + 0x18);
            I(I(q,4),8) = I(q,8);
            I(I(q,8),4) = I(q,4);
            I(q,8) = (s32)base;
            I(q,4) = I(base,4);
            I(I(base,4),8) = (s32)q;
            I(base,4) = (s32)q;
        }
        cnt = ((s32)sp8 - (s32)sp0) >> 2;
        if (cnt != 0) {
            if (cnt*4 != 0) func_002B2028(sp0);
            else { I(sp0,0) = (s32)D_0040E618[-1]; D_0040E618[-1] = sp0; }
        }
    }
}
