extern u32 D_0040E618[];
extern u32 D_004859E0[];
extern u32 D_00485A00[];
extern u32 D_00476448[];
extern void func_00345818(u32, s32);
extern void func_0034D758(u32, s32);
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void func_001D2040(void *, s32);

static inline void drop(u32 *p)
{
    u32 *c = (u32 *)p[2], *b = (u32 *)p[0];
    s32 n = ((s32)c - (s32)b) >> 2;
    if (n) {
        if (n << 2)
            func_002B2028(b);
        else {
            u32 t = D_0040E618[-1];
            *b = t;
            D_0040E618[-1] = (u32)b;
        }
    }
}

void func_0032EC60(void *a, u32 flag)
{
    u32 *p = a;
    p[1] = (u32)D_004859E0;
    p[0] = (u32)D_00485A00;
    if (p[0x119])
        func_00345818(p[0x119], 3);
    if (p[0x118])
        func_0034D758(p[0x118], 3);
    D_002AD390((void *)p[0x104]);
    drop(p + 0x105);
    drop(p + 8);
    drop(p + 5);
    drop(p + 2);
    func_001D2040(&p[1], 0);
    p[0] = (u32)D_00476448;
    if (flag & 1)
        D_002AD390(a);
}
