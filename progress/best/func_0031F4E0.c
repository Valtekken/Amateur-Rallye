extern void D_002AD530(s32);
extern s32 D_002AD5A8(s32);
extern s32 func_0031B8C8(s32, s32, s32, f32);
extern void func_0031B9C0(void *, s32, s32);
extern void func_0031DA50(void *, s32, s32);
extern void func_0031DCE8(void *);
extern void func_0031DDD8(void *);
extern void func_0031DE48(void *, void *, void *, f32, f32, f32, f32, f32);
extern s32 func_0031F478(void *, s32, s32, f32);
extern void func_003F931C(s32, s32, s32);
extern void func_003F93CC(s32, s32, s32);

extern u32 D_0042DB58;
extern s32 D_0042DB64;
extern s32 D_0043C000;

void func_0031F4E0(s32 arg0, void **arg1, s32 *arg2, u8 *arg3) {
    u8 *a = *arg1;
    u8 *src = arg3 + 0x4C;
    s32 i, j;
    *(f32*)(a+0x20) = *(f32*)(arg3+0x4C);
    *(f32*)(a+0x24) = *(f32*)(src+4);
    *(f32*)(a+0x2C) = *(f32*)(arg3+0x58);
    *(f32*)(a+0x28) = *(f32*)(src+8);
    *(s32*)((*(u8**)(a+0x14))+0xC) = 0;
    *(s32*)((*(u8**)(a+0x10))+0xC) = 0;
    *(s32*)(a+0x34) = -1;
    {
        u32 b0 = D_0042DB58;
        u32 b1 = *((u32*)&D_0042DB58 + 1);
        func_003F93CC(b0, b1, 0);
        D_0042DB64 = -1;
        *((u32*)&D_0042DB58 + 1) = b1 - (b1 - b0);
    }
    {
        u8 *buf = *(u8**)(a+0x14);
        s32 need = *(s32*)(arg3+0x20) * 4;
        if (*(s32*)(buf+8) < need) {
            s32 raw, aligned, old;
            D_0043C000 = *(s32*)(buf+0x10);
            raw = D_002AD5A8((need + 0x20) * 4);
            old = *(s32*)(buf+0xC);
            aligned = (raw + 0x7F) & ~0x7F;
            if (old > 0) func_003F931C(aligned, *(s32*)buf, old * 4);
            if (*(s32*)(buf+4) != 0) D_002AD530(*(s32*)(buf+4));
            *(s32*)(buf+8) = need; *(s32*)(buf+4) = raw; *(s32*)buf = aligned; D_0043C000 = 0;
        }
    }
    {
        u8 *buf = *(u8**)(a+0x10);
        s32 need = *(s32*)(arg3+0x18);
        if (*(s32*)(buf+8) < need) {
            s32 raw, aligned, old;
            D_0043C000 = *(s32*)(buf+0x10);
            raw = D_002AD5A8((need << 6) + 0x80);
            old = *(s32*)(buf+0xC);
            aligned = (raw + 0x7F) & ~0x7F;
            if (old > 0) func_003F931C(aligned, *(s32*)buf, old << 6);
            if (*(s32*)(buf+4) != 0) D_002AD530(*(s32*)(buf+4));
            *(s32*)(buf+8) = need; *(s32*)(buf+4) = raw; *(s32*)buf = aligned; D_0043C000 = 0;
        }
    }
    {
        u64 *sp48 = *(u64**)(arg3+0x74);
        s32 sp44 = *arg2;
        s32 sp4C = (*(s32*)(arg3+0x78) - (s32)sp48) >> 3;
        s32 var22 = 0, var17 = 0, var16 = 0, var6 = 0;
        f32 varf22 = 0.0f, varf12 = 0.0f;
        f32 f23 = *(f32*)(arg3+0x44);
        *(s32*)(a+0x30) = (s32)((*sp48 >> 16) & 0x7FFFF);
        func_0031DA50(a, 0, sp4C);
        for (i = 0; i < sp4C; i++) {
            u64 v = sp48[i];
            s32 t2 = (s32)((v >> 0x24) & 0xFFFF);
            u16 cnt = (u16)v;
            f32 f20;
            if (t2 >= 0) varf12 = (f32)t2; else varf12 = 2.0f * (f32)((t2 & 1) | ((u32)t2 >> 1));
            f20 = varf12 * 0.0009765625f;
            if (varf22 * 1.5f < f20) {
                varf22 = f20;
                var22 = func_0031F478(a, var22, var17, varf12);
                var17 = 0;
                func_0031B9C0(a, 0, func_0031B8C8(arg0, 0, *(s32*)(arg3+0xE0), f20 * f23));
            } else if (((var17 + cnt) * 4 + 1) >= 0x80) {
                var22 = func_0031F478(a, var22, var17, varf12);
                var17 = 0;
            }
            func_0031DA50(a, *(s32*)((*(u8**)(a+0x10))+0xC), 0);
            for (j = 0; j < (s32)cnt; j++) {
                u8 *e = (u8*)(sp44 + ((s32)((v >> 0x10) & 0x7FFFF) + j) * 0x30);
                f32 uv = (f32)e[0x2F] * 0.5f;
                u8 buf[0x40];
                *(f32*)(buf+0x00) = *(f32*)(e+0x00);
                *(f32*)(buf+0x04) = *(f32*)(e+0x04);
                *(f32*)(buf+0x08) = *(f32*)(e+0x08);
                *(f32*)(buf+0x0C) = 1.0f;
                *(f32*)(buf+0x10) = *(f32*)(e+0x10);
                *(f32*)(buf+0x14) = *(f32*)(e+0x14);
                *(f32*)(buf+0x18) = *(f32*)(e+0x18);
                *(f32*)(buf+0x1C) = *(f32*)(e+0x1C);
                *(f32*)(buf+0x20) = *(f32*)(e+0x20);
                *(f32*)(buf+0x24) = *(f32*)(e+0x24);
                *(f32*)(buf+0x28) = *(f32*)(e+0x28);
                *(f32*)(buf+0x2C) = *(f32*)(e+0x2C);
                *(f32*)(buf+0x0C) = 1.0f;
                func_0031DE48(a, buf, e, uv, *(f32*)(e+0x10), *(f32*)(e+0x14), *(f32*)(e+0x18), *(f32*)(e+0x1C));
                var17++;
            }
            var16 = i + 1;
        }
        var6 = var17;
        func_0031F478(a, var22, var6, varf12);
    }
    {
        u8 *buf = *(u8**)(a+0x10);
        s32 need = *(s32*)(buf+0xC);
        if (need < *(s32*)(buf+8)) {
            s32 raw, aligned, old;
            D_0043C000 = *(s32*)(buf+0x10);
            raw = D_002AD5A8((need << 6) + 0x80);
            old = *(s32*)(buf+0xC);
            aligned = (raw + 0x7F) & ~0x7F;
            if (old > 0) func_003F931C(aligned, *(s32*)buf, old << 6);
            if (*(s32*)(buf+4) != 0) D_002AD530(*(s32*)(buf+4));
            *(s32*)(buf+8) = need; *(s32*)(buf+4) = raw; *(s32*)buf = aligned; D_0043C000 = 0;
        }
    }
    {
        u8 *buf = *(u8**)(a+0x14);
        s32 need = *(s32*)(buf+0xC);
        if (need < *(s32*)(buf+8)) {
            s32 raw, aligned, old;
            D_0043C000 = *(s32*)(buf+0x10);
            raw = D_002AD5A8((need + 0x20) * 4);
            old = *(s32*)(buf+0xC);
            aligned = (raw + 0x7F) & ~0x7F;
            if (old > 0) func_003F931C(aligned, *(s32*)buf, old * 4);
            if (*(s32*)(buf+4) != 0) D_002AD530(*(s32*)(buf+4));
            *(s32*)(buf+8) = need; *(s32*)(buf+4) = raw; *(s32*)buf = aligned; D_0043C000 = 0;
        }
    }
    func_0031DCE8(a);
    func_0031DDD8(a);
}
