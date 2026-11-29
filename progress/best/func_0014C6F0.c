extern s32 func_001E4280(void);
extern f32 func_001E3610(s32, void *);
extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern void *func_001E3820(s32, void *, void *);
extern f32 sqrtf(f32);

extern char D_0040E818[];
extern char D_0040E698[];

void func_0014C6F0(void *arg0) {
    f32 sp20, sp24, sp28;
    f32 sp30, sp34, sp38;
    f32 f20;
    void *r;
    void *p;
    s32 idx;
    u8 *base;
    u8 *cur;
    u8 *nxt;
    f32 f0, f1, f2, f3, f4, f12;

    f20 = func_001E3610(func_001E4280(), (u8 *)arg0 + 0x10);
    r = func_001FDBA8(func_001FDE60(), D_0040E818);
    if (r == 0) return;

    {
        s32 start = *(s32 *)r;
        s32 end = *(s32 *)((u8 *)r + 4);
        s32 count = (s32)((end - start) * (s32)0xCCCCCCCD) >> 4;
        f32 fcount;
        if (count < 0) fcount = (f32)((count & 1) | ((u32)count >> 1)) * 2.0f;
        else fcount = (f32)count;
        f0 = f20 * fcount;
        idx = (s32)f0;
        if ((u32)idx >= (u32)count) {
            *(s32 *)((u8 *)arg0 + 0x3C) = 0;
            return;
        }
        base = *(u8 **)r;
        cur = base + idx * 0x50;
        nxt = base + idx * 0x50 + 0x50;
        sp20 = *(f32 *)(cur + 0x40);
        sp24 = *(f32 *)(cur + 0x44);
        sp28 = *(f32 *)(cur + 0x48);
        sp30 = *(f32 *)(nxt + 0x40);
        sp34 = *(f32 *)(nxt + 0x44);
        sp38 = *(f32 *)(nxt + 0x48);
        f0 = sp30 - sp20;
        f1 = sp38 - sp28;
        sp24 = 0.0f;
        sp20 = f0;
        sp28 = f1;
        f12 = f0 * f0 + sp24 + f1 * f1;
        if (!(f12 <= 1.1920929e-7f)) {
            if (f0 == f0) f0 = sqrtf(f12);
            f1 = 1.0f / f0;
            sp20 *= f1; sp28 *= f1; sp24 *= f1;
        } else {
            sp28 = sp24; sp20 = sp24;
        }

        p = func_001E3820(func_001E4280(), (u8 *)arg0 + 0x28, D_0040E698);
        if (p == 0) return;
        {
            u8 *obj = *(u8 **)((u8 *)p + 8);
            f32 vx = *(f32 *)(obj + 0x18);
            f32 vy = *(f32 *)(obj + 0x1C);
            f32 vz = *(f32 *)(obj + 0x20);
            f32 len2 = vx*vx + vy*vy + vz*vz;
            sp30 = vx; sp34 = vy; sp38 = vz;
            if (len2 < 0.01f) {
                *(f32 *)((u8 *)arg0 + 0x44) = 0.0f;
                *(s32 *)((u8 *)arg0 + 0x3C) = 0;
                return;
            }
            if (len2 < 6.0f) {
                sp30 = *(f32 *)(obj + 0xE0);
                sp34 = *(f32 *)(obj + 0xE4);
                sp38 = *(f32 *)(obj + 0xE8);
            }
            sp34 = 0.0f;
            f12 = sp30*sp30 + sp34 + sp38*sp38;
            if (!(f12 <= 1.1920929e-7f)) {
                f0 = sp30*sp30 + sp34;
                if (f0 == f0) f0 = sqrtf(f12);
                f1 = 1.0f / f0;
                sp30 *= f1; sp38 *= f1; sp34 *= f1;
            } else {
                sp38 = sp34; sp30 = sp34;
            }

            f1 = sp20*sp30 + sp24*sp34 + sp28*sp38;
            if (f1 > 0.0f) *(f32 *)((u8 *)arg0 + 0x44) = 0.0f;
            else *(f32 *)((u8 *)arg0 + 0x44) += f1;

            if (*(f32 *)((u8 *)arg0 + 0x44) < -40.0f) {
                *(f32 *)((u8 *)arg0 + 0x44) = -40.0f;
                *(s32 *)((u8 *)arg0 + 0x40) = 1;
                *(s32 *)((u8 *)arg0 + 0x3C) = 1;
            } else {
                *(s32 *)((u8 *)arg0 + 0x3C) = 0;
                if (*(s32 *)((u8 *)arg0 + 0x38) == 0) *(s32 *)((u8 *)arg0 + 0x40) = 0;
            }
            if (*(s32 *)((u8 *)arg0 + 0x3C) == 0) {
                *(f32 *)((u8 *)arg0 + 0x4C) = f20;
            } else {
                if (*(f32 *)((u8 *)arg0 + 0x4C) - f20 < *(f32 *)((u8 *)arg0 + 0x48))
                    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
            }
        }
    }
}
