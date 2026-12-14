s32 func_002C0CD0(u8 *src, s32 len, u8 *dst, s32 *outSize) {
    u8 *end;
    u8 *p;
    u8 *q;
    u8 *m;
    u32 t;
    u32 mlen;
    u8 b2;

    p = src;
    *outSize = 0;
    end = src + len;
    q = dst;

    if (*p < 0x12) {
        goto literal_run;
    }
    t = *p - 0x11;
    p++;
    if (t < 4) {
        goto small_literal;
    }
    do {
        *q++ = *p++;
        t--;
    } while (t != 0);
    goto after_literal;

literal_run:
    t = *p++;
    if (t >= 0x10) {
        goto match;
    }
    if (t != 0) {
        goto lit_copy;
    }
    if (*p != 0) {
        goto lit_ext_done;
    }
    do {
        p++;
        t += 0xFF;
    } while (*p == 0);
lit_ext_done:
    b2 = *p++;
    t += 0xF;
    t += b2;
lit_copy:
    *q++ = *p++;
    *q++ = *p++;
    *q++ = *p++;
    do {
        *q++ = *p++;
        t--;
    } while (t != 0);

after_literal:
    t = *p++;
    if (t >= 0x10) {
        goto match;
    }
    b2 = *p++;
    m = (q - 0x801) - (t >> 2) - (b2 * 4);
    *q++ = *m++;
    goto copy2;

match:
    if (t >= 0x40) {
        m = (q - 1) - ((t >> 2) & 7) - (*p++ * 8);
        mlen = (t >> 5) - 1;
        goto copy_mlen;
    }
    if (t < 0x20) {
        goto m16;
    }
    mlen = t & 0x1F;
    if (mlen == 0) {
        if (*p != 0) {
            goto m32_ext_done;
        }
        do {
            p++;
            mlen += 0xFF;
        } while (*p == 0);
m32_ext_done:
        b2 = *p++;
        mlen += 0x1F;
        mlen += b2;
    }
    m = (q - 1) - (((u8)*p >> 2) + ((u8)p[1] << 6));
    p += 2;
    goto copy_mlen;

m16:
    if (t < 0x10) {
        goto short_match;
    }
    {
        u32 flag = t & 8;
        mlen = t & 7;
        m = q - (flag << 11);
        if (mlen == 0) {
            if (*p != 0) {
                goto m16_ext_done;
            }
            do {
                p++;
                mlen += 0xFF;
            } while (*p == 0);
m16_ext_done:
            b2 = *p++;
            mlen += 7;
            mlen += b2;
        }
        {
            s32 off = ((u8)*p >> 2) + ((u8)p[1] << 6);
            p += 2;
            m = m - off;
            if (m == q) {
                goto done;
            }
            m = m - 0x4000;
        }
        goto copy_mlen;
    }

short_match:
    b2 = *p++;
    m = (q - 1) - (t >> 2) - (b2 * 4);

copy2:
    *q++ = m[0];
    *q++ = m[1];
    goto match_tail;

copy_mlen:
    *q++ = *m++;
    *q++ = *m++;
    do {
        *q++ = *m++;
        mlen--;
    } while (mlen != 0);

match_tail:
    t = (u32)(p[-2] & 3);
    if (t == 0) {
        goto literal_run;
    }

small_literal:
    do {
        *q++ = *p++;
        t--;
    } while (t != 0);
    t = *p++;
    goto match;

done:
    *outSize = (s32)(q - dst);
    if (p == end) {
        return 0;
    }
    if ((u32)p < (u32)end) {
        return -8;
    }
    return -4;
}
