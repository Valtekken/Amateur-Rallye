typedef struct S_arg0 {
    char pad_0[0x0C];
    s32 unk_0C;
    s32 unk_10;
    f32 unk_14;
    char pad_18[0x8];
    f32 unk_20;
    char pad_24[0x4];
    f32 unk_28;
    char pad_2C[0xC];
    void **unk_38;
    void *unk_3C;
    char pad_40[0x34];
    s32 unk_74;
    s32 unk_78;
} S_arg0;

typedef struct S_sub {
    char pad_0[0x18];
    void *unk_18;
    void *unk_1C;
} S_sub;

extern s32 func_002D2E00(s32, s32, s32);
extern s32 func_002A4160(f32 *);
extern s32 func_002D9D18(void *, u32, s32 *);
extern s32 func_002DA8D8(u32, u32, s32, s32);
extern s32 func_002DADE8(u32, u32);
extern f32 func_003F3E80(void *, s32, s32 *, s32, f32);

static inline s32 float_bit_hack(f32 d) {
    u32 bits = *(u32 *)&d;
    s32 sign = (s32)bits >> 31;
    u32 mag = bits & 0x7FFFFFFF;
    u32 exp_field = mag >> 23;
    s32 exp = (s32)exp_field - 127;
    u32 mantissa = bits & 0x7FFFFF;
    u32 m3 = mantissa | 0x800000;
    u32 rounded;
    u32 frac_mask;
    u32 frac_part;
    u32 x;

    m3 <<= 8;
    if (exp >= 0) {
        u32 sh = 31 - (u32)exp;
        rounded = m3 >> sh;
        frac_mask = (1u << (u32)exp) - 1u;
    } else {
        rounded = 0;
        frac_mask = 0x7FFFFFFFu;
    }
    frac_part = (mantissa << 8) & frac_mask;
    if (frac_part != 0) {
        return (s32)rounded;
    } else {
        x = (u32)(s32)rounded ^ (u32)sign;
        x = x - (u32)sign;
        return (s32)x;
    }
}

void *func_002D4618(void *arg0, f32 fparg0, f32 fparg1)
{
    S_arg0 *a = (S_arg0 *)arg0;
    s32 A, B;
    s32 t;
    s32 var9, var4;
    s32 r1, r2;
    volatile char pad[0x10];

    /* phase 1: clamp unk_78 */
    A = a->unk_74;
    B = a->unk_78;
    if ((u32)A < (u32)B) {
        t = A + 0x20;
        while ((u32)t < (u32)B) {
            t += 0x20;
        }
        t += 0x20;
    }
    a->unk_78 = A;

    /* phase 2: d0 -> var9 */
    var9 = float_bit_hack((fparg0 - a->unk_20) / a->unk_14);

    /* phase 3: d1 -> var4 */
    var4 = float_bit_hack((fparg1 - a->unk_28) / a->unk_14);

    /* phase 4: clamp */
    r1 = func_002D2E00(var9, 0, a->unk_0C - 1);
    r2 = func_002D2E00(var4, 0, a->unk_10 - 1);

    /* grow */
    {
        s32 diff = a->unk_78 - a->unk_74;
        s32 var7 = 0;
        diff = diff >> 5;
        if (diff != 1) {
            do {
                diff = diff >> 1;
                var7 += 1;
            } while (diff != 1);
        }
        func_002DA8D8(a->unk_74, a->unk_78, 0, var7 * 2);
        func_002DADE8(a->unk_74, a->unk_78);
    }

    return arg0;
}
