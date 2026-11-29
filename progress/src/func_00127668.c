extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(s32, void *);
extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern char D_00448AD8[], D_00448AF8[], D_00448B08[], D_00448B30[];
extern char D_00448B40[], D_00448B60[], D_00448B70[], D_00448B98[];
extern char D_00448BA8[], D_00448BB0[], D_00448BC0[], D_00448BC8[];

typedef struct { u8 pad[0x4C]; void *f4C; } A;
typedef struct { u8 pad[0x78]; u64 f78; } B;
typedef struct { u8 pad[0x58]; s32 f58, f5C, f60, f64, f68, f6C, f70; } C;

void func_00127668(C *arg0) {
    char buf[0x10];
    s32 v, f1, f2, f3, f4, g1, g2, g3, g4;
    void *p;

    v = func_001E4280();
    func_001D4040(buf, D_00448AD8);
    f1 = func_001E3598(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448AF8);
    p = func_0021E9C0(v, buf);
    if (p != NULL && ((A *)p)->f4C != NULL) {
        B *b = (B *)((A *)p)->f4C;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)(f1 & 1);
    }

    v = func_001E4280();
    func_001D4040(buf, D_00448B08);
    f2 = func_001E3598(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448B30);
    p = func_0021E9C0(v, buf);
    if (p != NULL && ((A *)p)->f4C != NULL) {
        B *b = (B *)((A *)p)->f4C;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)(f2 & 1);
    }

    v = func_001E4280();
    func_001D4040(buf, D_00448B40);
    f3 = func_001E3598(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448B60);
    p = func_0021E9C0(v, buf);
    if (p != NULL && ((A *)p)->f4C != NULL) {
        B *b = (B *)((A *)p)->f4C;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)(f3 & 1);
    }

    v = func_001E4280();
    func_001D4040(buf, D_00448B70);
    f4 = func_001E3598(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448B98);
    p = func_0021E9C0(v, buf);
    if (p != NULL && ((A *)p)->f4C != NULL) {
        B *b = (B *)((A *)p)->f4C;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)(f4 & 1);
    }

    arg0->f58 = (f1 != 0) || (f2 != 0) || (f3 != 0) || (f4 != 0);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448BA8);
    g1 = (s32)func_0021E9C0(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448BB0);
    g2 = (s32)func_0021E9C0(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448BC0);
    g3 = (s32)func_0021E9C0(v, buf);
    v = func_0021F4B0();
    func_001D4040(buf, D_00448BC8);
    g4 = (s32)func_0021E9C0(v, buf);

    if (g1 != 0 && ((A *)g1)->f4C != NULL) {
        B *b = (B *)((A *)g1)->f4C;
        s32 f = 0;
        if ((arg0->f58 == 0) || (arg0->f70 == 2)) f = 1;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)f;
    }
    if (g2 != 0 && ((A *)g2)->f4C != NULL) {
        B *b = (B *)((A *)g2)->f4C;
        s32 f = 0;
        if (arg0->f58 != 0) f = (arg0->f70 == 1);
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)f;
    }
    if (g3 != 0 && ((A *)g3)->f4C != NULL) {
        B *b = (B *)((A *)g3)->f4C;
        s32 f = 0;
        if ((arg0->f58 == 0) || (arg0->f70 == 1)) f = 1;
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)f;
    }
    if (g4 != 0 && ((A *)g4)->f4C != NULL) {
        B *b = (B *)((A *)g4)->f4C;
        s32 f = 0;
        if (arg0->f58 != 0) f = (arg0->f70 == 2);
        u64 t = b->f78 & (u64)-2;
        b->f78 = t | (u64)f;
    }
}
