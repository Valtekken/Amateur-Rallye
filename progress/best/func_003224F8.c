extern void func_003CB1E8(void *, void *);
extern void func_003CB1F8(void *);
extern void func_003CB208(void *);
extern void func_003CB260(void *, u64);
extern void func_003CB278(void *, u64);
extern s32 func_003C8B68(void);
extern s32 func_003C86D0(s32);
extern void func_003F9698(char *, ...);
extern void FlushCache_2(s32);
extern u8 D_0042DB80[];
extern char D_004851B8[];
extern char D_004851D0[];
extern char D_004851E8[];
extern char D_00485218[];
extern char D_00485248[];
extern char D_00485278[];

#define W(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define R32(a) (*(volatile u32 *)(a))
#define R64(a) (*(volatile u64 *)(a))

void func_003224F8(s32 a0, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6, s16 a7) {
    u8 sp[0xD0];
    s32 x1, x2, x3, x4, x5, x6, x7;
    s32 t, r;

    x1 = a1;
    x2 = a2;
    x3 = a3;
    x4 = a4;
    x5 = a5;
    x6 = a6;
    x7 = a7;
    W(sp, 0xC0) = a0;
    if (x2 == 0) t = (x5 * x6) << 5;
    else if (x2 == 1) t = x5 * x6 * 0x18;
    else if (x2 == 2) t = (x5 * x6) << 4;
    else if (x2 == 0x13) t = (x5 * x6) << 3;
    else t = (x5 * x6) << 2;
    t = t >> 7;
    x7 = x7 >> 6;
    if (t > 0xFFFF) t = 0xFFFF;
    if (!(x7 > 0)) x7 = 1;

    func_003CB1E8(sp, sp + 0x20);
    func_003CB1F8(sp);
    func_003CB260(sp, 0);
    func_003CB260(sp, 0x06008000);
    func_003CB260(sp, 0x13000000);
    func_003CB260(sp, 0x50000006);
    func_003CB278(sp, ((u64)0x8000 << 45) | 0x8005);
    func_003CB278(sp, 0x0E);
    func_003CB278(sp, (u64)(s16)x1 | ((s64)x7 << 16) | ((s64)(s16)x2 << 24));
    func_003CB278(sp, 0x50);
    func_003CB278(sp, ((u64)x4 << 16) | (u64)(s16)x3);
    func_003CB278(sp, 0x51);
    func_003CB278(sp, (u64)(s16)x5 | ((s64)(s16)x6 << 32));
    func_003CB278(sp, 0x52);
    func_003CB278(sp, 0);
    func_003CB278(sp, 0x61);
    func_003CB278(sp, 1);
    func_003CB278(sp, 0x53);
    func_003CB208(sp);
    r = func_003C8B68();
    r = func_003C86D0(r | 0x200);
    x7 = (s32)R32(0x10009000);
    R64(0x12001000) = 2;
    FlushCache_2(0);
    R32(0x10009020) = 7;
    R32(0x10009010) = W(sp, 4) & 0x0FFFFFFF;
    R32(0x10009000) = 0x101;
    while (R32(0x10009000) & 0x100) {
    }
    func_003F9698(D_004851B8);
    while (!(R64(0x12001000) & 2)) {
    }
    func_003F9698(D_004851D0);
    R32(0x10003C00) |= 0x800000;
    R64(0x12001040) = 1;
    func_003F9698(D_004851E8);
    FlushCache_2(0);
    R32(0x10009020) = t;
    R32(0x10009010) = W(sp, 0xC0) & 0x0FFFFFFF;
    R32(0x10009000) = 0x100;
    while (R32(0x10009000) & 0x100) {
    }
    func_003F9698(D_00485218, t);
    R32(0x10009000) = x7;
    R32(0x10003C00) &= 0xFF7FFFFF;
    R64(0x12001040) = 0;
    func_003C86D0(r);
    R64(0x12001000) = 2;
    func_003F9698(D_00485248);
    *(u64 *)0x10005000 = *(u64 *)D_0042DB80;
    *(u64 *)(0x10005000 + 8) = *(u64 *)(D_0042DB80 + 8);
    func_003F9698(D_00485278);
    FlushCache_2(0);
}
