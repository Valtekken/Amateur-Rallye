extern f32 func_0015ACC8(void);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F36F0(f32, f32);

extern s32 D_0042A950[];

typedef struct {
    u8 pad[0x40];
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;
    f32 f44;
    u8 pad48[0x8];
    s16 x50;
    s16 y52;
    s32 z54;
    u8 pad58[0x8];
    u8 d60[8];
    u8 pad68[8];
    s16 x70;
} Vert;

void func_002EF908(void *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, f32 f12, f32 f13, f32 f14, f32 f15) {
    s32 i;
    s32 sp0;
    s32 sp4;
    s32 sp30;
    f32 f24;
    f32 f23;
    f32 f26;
    f32 f25;
    f32 f20;
    f32 f0;
    f32 f1;
    s32 tmp;
    u8 *p16;
    u8 *p18;
    u8 *p17;

    sp0 = arg4 & 0xFF;
    tmp = D_0042A950[0xA50];
    if (tmp < 0) {
        s32 v = (u32)tmp >> 1;
        v = (tmp & 1) | v;
        f1 = (f32)v;
        f1 = f1 + f1;
    } else {
        f1 = (f32)tmp;
    }
    f24 = f1 / 640.0f;

    tmp = D_0042A950[0xA51];
    if (tmp < 0) {
        s32 v = (u32)tmp >> 1;
        v = (tmp & 1) | v;
        f0 = (f32)v;
        f0 = f0 + f0;
    } else {
        f0 = (f32)tmp;
    }
    f23 = f0 / 480.0f;

    p16 = (u8 *)arg0 + 0x7C0;
    p17 = arg1 + 0x7C;
    f26 = 1.0f;
    f25 = 0.5f;
    sp4 = (s32)(f24 * 256.0f + 2048.0f);
    sp30 = (s32)(f23 * -176.0f + 2048.0f);
    p18 = (u8 *)arg0 + 0x7E0;

    i = 31;
    do {
        s32 c;
        f32 ang;

        c = p17[0] * arg3;
        c = c >> 8;
        c = c + arg2;
        if (c < 0) c = 0;
        if (c > 255) c = 255;
        p16[0x40] = (u8)c;

        ang = ((f32)i / 31.0f) + f15;

        c = p17[1] * arg3;
        c = c >> 8;
        c = c + arg2;
        if (c < 0) c = 0;
        if (c > 255) c = 255;
        p16[0x41] = (u8)c;

        p16[0x43] = (u8)sp0;

        c = p17[2] * arg3;
        *(f32 *)(p16 + 0x44) = 0.0f;
        c = c >> 8;
        c = c + arg2;
        if (c < 0) c = 0;
        if (c > 255) c = 255;
        p16[0x42] = (u8)c;

        {
            u32 lo = *(u32 *)(p16 + 0x40);
            u32 hi = *(u32 *)(p16 + 0x44);
            *(u32 *)(p16 + 0x60) = lo;
            *(u32 *)(p16 + 0x64) = hi;
        }

        if (ang >= 0.0f) {
            f20 = func_003F36F0(ang, 1.0f);
        } else {
            f20 = f26 - func_003F36F0(f26 - ang, 1.0f);
        }

        f20 = f20 * func_0015ACC8();
        {
            f32 s = func_003F3140(f20);
            f32 t;
            s = s * f24;
            f20 = s * f25;
            t = func_003F2F50(f20);
            {
                f32 v1 = f20 * f13;
                f32 v0 = t * f23;
                f32 vv;
                s32 fx;
                v1 = v1 * 16.0f;
                vv = v0 * f25;
                v0 = vv * f12;
                v0 = v0 * f13;
                v0 = v0 * 16.0f;
                *(s16 *)(p16 + 0x50) = (s16)((sp4 << 4) + (s32)v1);
                *(s16 *)(p16 + 0x52) = (s16)((sp30 << 4) + (s32)v0);
                *(s32 *)(p16 + 0x54) = 0;

                v0 = f20 * f14;
                v0 = v0 * 16.0f;
                *(s16 *)(p16 + 0x70) = (s16)((sp4 << 4) + (s32)v0);
                v0 = vv * f12;
                v0 = v0 * f14;
                v0 = v0 * 16.0f;
                *(s16 *)(p18 + 0x52) = (s16)((sp30 << 4) + (s32)v0);
                *(s32 *)(p18 + 0x54) = 0;
            }
        }

        p16 -= 0x40;
        p18 -= 0x40;
        i--;
        p17 -= 4;
    } while (i >= 0);
}
