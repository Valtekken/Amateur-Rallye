extern u32 func_00152D28(s32, void *);
extern void func_002313D0(u32, s32);
extern void func_00231EB0(u32, s32);
extern void func_00233068(u32, s32);
extern void func_00271D40(u32, u32, u32, s32);
extern void func_00271DA0(u32, u32, u32, s32);
extern void func_00271E00(u32, u32, u32, s32);
extern u32 func_002B1FC0(s32);
extern void func_002B2028(u32);
extern u32 func_003D2910(s32);
extern u8 D_0040E618[];

typedef struct {
    u8 pad[0x10];
    u32 p10, p14, p18, p1C, p20, p24, p28, p2C;
} Obj;

static inline u32 alloc(s32 bytes) {
    u32 r;
    if (bytes != 0) {
        r = func_002B1FC0(bytes);
        if (r == 0) r = func_003D2910(bytes);
    } else r = 0;
    return r;
}

void func_0022E778(Obj *o, s32 n) {
    u32 a, b, old;
    s32 cnt, sz, i;
    u32 *v;
    s32 cap;

    v = &o->p10;
    cnt = n * 3;
    old = o->p10;
    cap = (s32)((v[1] - old) * 0xB6DB6DB7u) >> 2;
    if ((u32)cap < (u32)cnt) {
        b = v[0];
        sz = (s32)((b - old) * 0xB6DB6DB7u) >> 2;
        a = alloc(cnt * 0x1C);
        func_00271D40(old, b, a, 0);
        i = old;
        while ((u32)i < v[0]) {
            func_00231EB0(i, 2);
            i += 0x1C;
        }
        cnt = (s32)((v[1] - old) * 0xB6DB6DB7u) >> 2;
        if (cnt != 0) {
            if ((cnt * 0x1C) != 0) func_002B2028(old);
            else { *(u32 *)old = *(u32 *)(D_0040E618 - 4); *(u32 *)(D_0040E618 - 4) = old; }
        }
        o->p10 = a;
        v[1] = (u32)(cnt * 0x1C + a);
        v[0] = (u32)(sz * 0x1C + a);
    }
    v = &o->p1C;
    cnt = n * 3;
    old = o->p1C;
    cap = (s32)((v[1] - old) * 0xEEEEEEEFu) >> 2;
    if ((u32)cap < (u32)cnt) {
        b = v[0];
        sz = (s32)((b - old) * 0xEEEEEEEFu) >> 2;
        a = alloc(cnt * 0x3C);
        func_00271DA0(old, b, a, 0);
        i = old;
        while ((u32)i < v[0]) {
            func_002313D0(i, 2);
            i += 0x3C;
        }
        cnt = (s32)((v[1] - old) * 0xEEEEEEEFu) >> 2;
        if (cnt != 0) {
            if ((cnt * 0x3C) != 0) func_002B2028(old);
            else { *(u32 *)old = *(u32 *)(D_0040E618 - 4); *(u32 *)(D_0040E618 - 4) = old; }
        }
        o->p1C = a;
        v[1] = (u32)(cnt * 0x3C + a);
        v[0] = (u32)(sz * 0x3C + a);
    }
    v = &o->p28;
    cnt = n + n * 2;
    old = o->p28;
    cap = (s32)(v[1] - old) >> 4;
    if ((u32)cap < (u32)cnt) {
        b = v[0];
        sz = (s32)(b - old) >> 4;
        a = alloc(cnt * 0x10);
        func_00271E00(old, b, a, 0);
        i = old;
        while ((u32)i < v[0]) {
            func_00233068(i, 2);
            i += 0x10;
        }
        cnt = (s32)(v[1] - old) >> 4;
        if (cnt != 0) {
            if ((cnt * 0x10) != 0) func_002B2028(old);
            else { *(u32 *)old = *(u32 *)(D_0040E618 - 4); *(u32 *)(D_0040E618 - 4) = old; }
        }
        v[1] = (u32)(a + cnt * 0x10);
        v[0] = (u32)(a + sz * 0x10);
        v[2] = a;
    }
}
