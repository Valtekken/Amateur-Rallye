extern s32 func_001A6758(void *, f32 *, s32 *, s32 *, void *, void *, s32, s32, s32);
extern void func_001A70A8(void *, f32 *);
extern s32 func_001E3598(s32, void *);
extern void *func_001E3820(s32, s32, void *);
extern void func_001E3EC0(s32, s32, s32);
extern void *func_001FDBA8(s32, void *);
extern s32 func_001FDE60(void);
extern s32 func_002AD350(f32);
extern void func_003F9698(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_0040E698;
extern s32 D_00425DDC;
extern s32 D_0048DEC4;
extern void *D_0048E1C0;
extern void *D_0048E1C8;
extern char D_00472768[];

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_001A6098(u8 *arg0) {
    u8 sp[0x50];
    u8 *obj, *src, *srcA8, *p34, *p3c, *a, *b;
    s32 sp50, sp54, i, j, k, v19, v18, x, y;
    f32 f6, f3, f1, f2, f5, f0, f4;

    D_0048DEC4++;
    W(arg0, 0x40) = W(arg0, 0x40) + 1;
    *(void **)(arg0 + 0x18) = func_001FDBA8(func_001FDE60(), &D_0048E1C0);
    *(void **)(arg0 + 0x1C) = func_001FDBA8(func_001FDE60(), &D_0048E1C8);
    if (*(void **)(arg0 + 0x1C) == NULL) return;
    if (*(void **)(arg0 + 0x18) == NULL) return;
    D_00425DDC = (D_00425DDC != 0) | (func_001E3598(func_001E4280(), arg0 + 0x28) != 0);
    for (i = 0; i < W(arg0, 0x44); i++) {
        obj = func_001E3820(func_001E4280(), W(arg0, 0x20) + i * 4, &D_0040E698);
        if (obj == NULL) continue;
        src = *(u8 **)(obj + 8);
        srcA8 = src + 0xA8;
        F(sp, 0x10) = F(src, 0xA8);
        F(sp, 0x14) = F(srcA8, 4);
        F(sp, 0x18) = F(srcA8, 8);
        p34 = *(u8 **)(arg0 + 0x34);
        p3c = *(u8 **)(arg0 + 0x3C);
        sp50 = W(p34, i * 4);
        sp54 = W(p3c, i * 4);
        func_001A6758(arg0, (f32 *)sp, &sp50, &sp54,
                      *(void **)(arg0 + 0x18), *(void **)(arg0 + 0x1C),
                      sp50, sp54, i);
        W(p34, i * 4) = sp50;
        W(p3c, i * 4) = sp54;
        a = *(u8 **)(arg0 + 0x18);
        b = *(u8 **)(arg0 + 0x1C);
        a = a + sp50 * 0x50;
        b = a + 0x50;
        f6 = F(a, 0x40); F(sp, 0x20) = f6;
        f3 = F(a, 0x48); F(sp, 0x28) = f3;
        a = *(u8 **)(arg0 + 0x18) + sp50 * 0x50 + 0x50;
        f1 = F(a, 0x40); F(sp, 0x30) = f1;
        f2 = F(a, 0x48); F(sp, 0x38) = f2;
        a = *(u8 **)(arg0 + 0x1C) + sp54 * 0x50;
        f5 = F(a, 0x40); F(sp, 0x40) = f5;
        f4 = F(a, 0x48); F(sp, 0x48) = f4;
        f0 = F(sp, 0x44);
        v19 = (((f2 - f3) * (f1 - F(sp, 0x10))) - ((f1 - f6) * (f2 - F(sp, 0x18)))) < 0.0f ? 0 : 1;
        v18 = (((f0 - f4) * (f1 - F(sp, 0x10))) - ((f1 - f6) * (f0 - F(sp, 0x18)))) > 0.0f ? 1 : 0;
        func_001E3EC0(func_001E4280(), W(arg0, 0x24) + i * 4, (v19 != 0 || v18 != 0) ? 2 : 1);
        if (D_00425DDC != 0) {
            for (j = 0; j < 5; j++) {
                x = func_002AD350(F(sp, 0x10));
                y = func_002AD350(F(sp, 0x18));
                func_003F9698(&D_00472768, x, y, sp50, sp54, v19, v18);
            }
        }
        if (i == 0 && D_00425DDC != 0) func_001A70A8(arg0, (f32 *)sp);
    }
}
