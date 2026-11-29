extern const u8 D_0048CFF0[272];

u64 func_0040D508(u64 dividend, u64 divisor) {
    u32 div_hi = divisor >> 32;
    u32 div_lo = divisor & 0xFFFFFFFF;
    u32 dvd_hi = dividend >> 32;
    u32 dvd_lo = dividend & 0xFFFFFFFF;
    u32 shift, idx, lead, nshift, n;
    u32 d_hi, d_lo, rem, quot;
    u64 prod;
    u32 t, borrow;
    volatile u32 zero = 0;

    if (div_hi != 0) {
        if (dvd_hi < div_hi) {
            return dividend;
        }
        return 0;
    }

    if (dvd_hi < div_lo) {
        if (div_lo <= 0xFFFF) {
            shift = (div_lo < 0x100) ? 0 : 8;
        } else {
            shift = (div_lo <= 0xFFFFFF) ? 16 : 24;
        }
        idx = div_lo >> shift;
        lead = D_0048CFF0[idx];
        nshift = 32 - (lead + shift);

        if (nshift != 0) {
            n = 32 - nshift;
            div_lo <<= nshift;
            dvd_hi = (dvd_hi << nshift) | (dvd_lo >> n);
            dvd_lo <<= nshift;
        }

        d_hi = div_lo >> 16;
        d_lo = div_lo & 0xFFFF;
        rem = dvd_hi % d_hi;
        quot = dvd_hi / d_hi;

        prod = (u64)quot * d_lo;
        rem = (rem << 16) | (dvd_lo >> 16);
        if (rem < (u32)prod) {
            rem += div_lo;
            if (rem >= div_lo && rem < (u32)prod) {
                rem += div_lo;
            }
        }
        rem -= (u32)prod;

        quot = rem / d_hi;
        prod = (u64)quot * d_lo;
        rem = ((rem % d_hi) << 16) | (dvd_lo & 0xFFFF);
        if (rem < (u32)prod) {
            rem += div_lo;
            if (rem >= div_lo && rem < (u32)prod) {
                rem += div_lo;
            }
        }
        rem -= (u32)prod;

        if (nshift != 0) {
            rem >>= nshift;
        }
        return rem;
    }

    if (div_lo == 0) {
        zero = 1 / zero;
    }
    if (div_lo <= 0xFFFF) {
        shift = (div_lo < 0x100) ? 0 : 8;
    } else {
        shift = (div_lo <= 0xFFFFFF) ? 16 : 24;
    }
    idx = div_lo >> shift;
    lead = D_0048CFF0[idx];
    nshift = 32 - (lead + shift);

    if (nshift == 0) {
        t = dvd_hi - div_lo;
        borrow = (dvd_lo < t) ? 1 : 0;
        dvd_hi = (dvd_hi - div_lo) - borrow;
        dvd_lo = t;
        return ((u64)dvd_hi << 32) | dvd_lo;
    }

    return 0;
}
