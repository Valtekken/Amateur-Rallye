extern s32 func_001A6758(void *, f32 *, s32 *, s32 *, void *, void *, s32, s32, s32);
extern void func_001A70A8(void *, f32 *);
extern s32 func_001E3598(s32, void *);
extern void *func_001E3820(s32, s32, void *);
extern void func_001E3EC0(s32, s32, s32);
extern void *func_001FDBA8(s32, void *);
extern s32 func_001FDE60(void);
extern s32 func_001E4280(void);
extern s32 func_002AD350(f32);
extern void func_003F9698(char *, s32, s32, s32, s32, s32, s32);
extern s32 D_0040E698;
extern s32 D_00425DDC;
extern s32 D_0048DEC4;
extern void *D_0048E1C0;
extern void *D_0048E1C8;
extern char D_00472768[];

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_001A6098(u8 *arg0) {
    u8 *obj, *b18, *b1C;
    s32 sp50, sp54, i, v18, v19, x, y;
    f32 f0, f1, f2, f3, f4, f5, f6;
    u8 sp[0x60];

    D_0048DEC4++;
    W(arg0, 0x40) = W(arg0, 0x40) + 1;
    W(arg0, 0x18) = (s32)func_001FDBA8(func_001FDE60(), &D_0048E1C0);
    W(arg0, 0x1C) = (s32)func_001FDBA8(func_001FDE60(), &D_0048E1C8);
    if (W(arg0, 0x1C) == 0) return;
    if (W(arg0, 0x18) == 0) return;
    D_00425DDC = (D_00425DDC != 0) | (func_001E3598(func_001E4280(), arg0 + 0x28) != 0);
    for (i = 0; i < W(arg0, 0x44); i++) {
        obj = func_001E3820(func_001E4280(), W(arg0, 0x20) + i * 4, &D_0040E698);
        if (obj == 0) continue;
        F(sp, 0x10) = F(*(u8 **)(obj + 8), 0xA8);
        F(sp, 0x14) = F(*(u8 **)(obj + 8) + 0xA8, 4);
        F(sp, 0x18) = F(*(u8 **)(obj + 8) + 0xA8, 8);
        func_001A6758(arg0, (f32 *)sp, &sp50, &sp54,
                      *(void **)(arg0 + 0x18), *(void **)(arg0 + 0x1C),
                      W(*(u8 **)(arg0 + 0x34), i * 4), W(*(u8 **)(arg0 + 0x3C), i * 4), i);
        W(*(u8 **)(arg0 + 0x34), i * 4) = sp50;
        W(*(u8 **)(arg0 + 0x3C), i * 4) = sp54;

        b18 = *(u8 **)(arg0 + 0x18);
        b1C = *(u8 **)(arg0 + 0x1C);

        F(sp, 0x20) = F(b18 + sp50 * 0x50, 0x40);
        F(sp, 0x24) = F(b18 + sp50 * 0x50, 0x44);
        F(sp, 0x28) = F(b18 + sp50 * 0x50, 0x48);
        F(sp, 0x30) = F(b18 + sp50 * 0x50 + 0x50, 0x40);
        f6 = F(sp, 0x30) - F(sp, 0x20);
        f1 = F(sp, 0x30) - F(sp, 0x10);
        F(sp, 0x34) = F(b18 + sp50 * 0x50 + 0x50, 0x44);
        F(sp, 0x38) = F(b18 + sp50 * 0x50 + 0x50, 0x48);
        f3 = F(sp, 0x38) - F(sp, 0x28);
        F(sp, 0x20) = F(b1C + sp54 * 0x50, 0x40);
        F(sp, 0x24) = F(b1C + sp54 * 0x50, 0x44);
        F(sp, 0x28) = F(b1C + sp54 * 0x50, 0x48);
        f3 = f3 * f1;
        f2 = F(sp, 0x38) - F(sp, 0x18);
        f6 = f6 * f2;
        f3 = f3 - f6;
        F(sp, 0x40) = F(b1C + sp54 * 0x50 + 0x50, 0x40);
        f5 = F(sp, 0x40) - F(sp, 0x20);
        f2 = F(sp, 0x40) - F(sp, 0x10);
        F(sp, 0x44) = F(b1C + sp54 * 0x50 + 0x50, 0x44);
        F(sp, 0x48) = F(b1C + sp54 * 0x50 + 0x50, 0x48);
        f4 = F(sp, 0x48) - F(sp, 0x28);
        f1 = F(sp, 0x18);
        f4 = f4 * f2;
        f0 = F(sp, 0x48) - f1;
        f5 = f5 * f0;
        f4 = f4 - f5;
        v19 = f3 < 0.0f;
        v18 = f4 > 0.0f;
        func_001E3EC0(func_001E4280(), W(arg0, 0x24) + i * 4, (v19 || v18) ? 2 : 1);
        if (D_00425DDC) {
            x = func_002AD350(F(sp, 0x10));
            y = func_002AD350(F(sp, 0x18));
            func_003F9698(D_00472768, x, y, sp50, sp54, v19, v18);
            x = func_002AD350(F(sp, 0x10));
            y = func_002AD350(F(sp, 0x18));
            func_003F9698(D_00472768, x, y, sp50, sp54, v19, v18);
            x = func_002AD350(F(sp, 0x10));
            y = func_002AD350(F(sp, 0x18));
            func_003F9698(D_00472768, x, y, sp50, sp54, v19, v18);
            x = func_002AD350(F(sp, 0x10));
            y = func_002AD350(F(sp, 0x18));
            func_003F9698(D_00472768, x, y, sp50, sp54, v19, v18);
            x = func_002AD350(F(sp, 0x10));
            y = func_002AD350(F(sp, 0x18));
            func_003F9698(D_00472768, x, y, sp50, sp54, v19, v18);
        }
        if (i == 0 && D_00425DDC) func_001A70A8(arg0, (f32 *)sp);
    }
}
