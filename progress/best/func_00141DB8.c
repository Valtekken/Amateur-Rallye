extern s32 func_00193B60(void);
extern s32 func_00193138(s32, s32);
extern s32 func_001930D8(s32, s32);
extern void func_0021E4F0(void *);
extern void func_003FA310(void *, const char *, s32);
extern void func_001D4040(void *, void *);
extern void func_002060F8(void *);
extern void func_001525D8(void *, void *, f32);
extern s32 D_0040E5D8;
extern char D_0044BC40[];
extern char D_0044BC48[];
extern s32 D_0048D710;

typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef unsigned long long u64;

void func_00141DB8(void *arg0, void *arg1) {
    u8 *a0 = (u8 *)arg0;
    u8 *a1 = (u8 *)arg1;
    char buf[0x40];
    f32 e[4];
    f32 d[4];
    u8 *p;
    u8 *obj;
    s32 car;

    if (func_00193138(func_00193B60(), *(s32 *)(a0 + 0xC)) == 0) {
        func_0021E4F0(a1);
    }
    p = *(u8 **)(a1 + 0x50);
    *(u64 *)(p + 0x70) = (*(u64 *)(p + 0x70) & 0xBFFFFFFFFULL) | 0x400000000ULL;

    car = func_001930D8(func_00193B60(), *(s32 *)(a0 + 0xC));
    func_003FA310(buf, D_0044BC40, car);
    func_001D4040(e, buf);
    *(s32 *)(a0 + 0x10) = *(s32 *)e;
    if (D_0040E5D8 == 0) {
        func_001D4040(&D_0048D710, D_0044BC48);
        D_0040E5D8 = 1;
    }
    *(s32 *)(a0 + 0x14) = D_0048D710;

    {
        f32 *p68 = (f32 *)(a0 + 0x68);
        f32 *p74 = (f32 *)(a0 + 0x74);
        f32 *p80 = (f32 *)(a0 + 0x80);
        f32 *p8C = (f32 *)(a0 + 0x8C);
        f32 *p98 = (f32 *)(a0 + 0x98);

        d[0] = p74[0] - p68[0];
        d[1] = p74[1] - p68[1];
        d[2] = p74[2] - p68[2];
        p8C[0] = d[0];
        p8C[1] = d[1];
        p8C[2] = d[2];
        e[0] = p80[0] - p74[0];
        e[1] = p80[1] - p74[1];
        e[2] = p80[2] - p74[2];
        p98[0] = e[0];
        p98[1] = e[1];
        p98[2] = e[2];
    }

    obj = *(u8 **)(a1 + 0x4C);
    if (obj != 0) {
        u8 *begin = *(u8 **)(a0 + 0xA4);
        u8 *end = *(u8 **)(a0 + 0xA8);
        s32 count = end - begin;
        u8 *ptr = begin;
        if ((u32)begin < (u32)end) {
            do {
                ptr += 0x24;
            } while ((u32)ptr < (u32)end);
        }
        *(u8 **)(a0 + 0xA8) = end - count;
        func_002060F8(obj);
    }

    obj = *(u8 **)(a1 + 0x4C);
    {
        f32 saved[3];
        saved[0] = *(f32 *)(obj + 0x50);
        saved[1] = *(f32 *)(obj + 0x54);
        saved[2] = *(f32 *)(obj + 0x58);
        func_001525D8(obj + 0x20, obj + 0x20, *(f32 *)(a0 + 0xBC));
        *(f32 *)(obj + 0x50) = saved[0];
        *(f32 *)(obj + 0x54) = saved[1];
        *(f32 *)(obj + 0x58) = saved[2];
        *(f32 *)(obj + 0x5C) = 1.0f;
        *(u64 *)(obj + 0x78) = (*(u64 *)(obj + 0x78) & ~4ULL) | 4ULL;
    }
}
