typedef struct {
    unsigned int type;
    unsigned int sign;
    int exp;
    unsigned int mant;
} S;

f32 func_002AC7B0(S *a0, s32 arg1, u32 arg2) {
    u32 type = a0->type;
    u32 exp_accum = 0;
    u32 mant = a0->mant;
    u32 sign = a0->sign;
    u32 res;

    if (type < 2u) {
        exp_accum = 0xFF;
        mant |= 0x100000;
    } else if ((type ^ 4u) == 0u) {
        exp_accum = 0xFF;
        mant = 0;
    } else if ((type ^ 2u) == 0u) {
        mant = 0;
    } else if (mant != 0u) {
        s32 exp_raw = a0->exp;
        if (exp_raw < -126) {
            s32 shift = -126 - exp_raw;
            u32 mant2 = mant >> shift;
            if (shift >= 26) mant2 = 0;
            mant = mant2 >> 7;
        } else if (exp_raw >= 128) {
            exp_accum = 0xFF;
            mant = 0;
        } else {
            exp_accum = exp_raw + 127;
            if ((mant & 0x7Fu) != 0x40u) {
                mant = mant + 0x3Fu;
            } else if (mant & 0x80u) {
                mant = mant + 0x40u;
            }
            if ((s32)mant < 0) {
                mant = mant >> 1;
                exp_accum = exp_accum + 1;
                mant = mant >> 7;
            } else {
                mant = mant >> 7;
            }
        }
    }

    res = arg2;
    res = res & 0xFF800000u;
    res = res | (mant & 0x7FFFFFu);
    res = res & 0x807FFFFFu;
    res = res | ((exp_accum & 0xFFu) << 23);
    res = res & 0x7FFFFFFFu;
    res = res & 0x7FFFFFFFu;
    res = res | (sign << 31);
    return *(f32 *)&res;
}
