typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

typedef struct S0 {
    u8 pad0[0x14];
    char *cur;       /* 0x14 */
    char *end;       /* 0x18 */
    u8 pad1[0x34];
    struct { u8 pad[0x34]; s32 (*fn)(void *, const char *, s32); } *v50; /* 0x50 */
} S0;

extern s32 func_003D9CF8(void *, s32, s32);
extern s32 func_003DA700(s32, void *);
extern s32 func_003DD130(s64, s32, s32, s32 *, s32 *, s32 *);
extern void *jtbl_004895E0[];

s32 func_003DA0C8(s64 arg0, S0 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6, s32 arg7)
{
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 mode;
    s32 prec;
    s32 expchar;
    s32 flag10;
    s32 width;
    s32 pad;
    s32 count;
    s32 i;
    s32 n;
    s32 sign;
    s32 prec2;
    char *p;
    char tmp[12];
    s32 t;
    s32 v;
    s32 left;
    s32 total;
    s32 ret;
    s32 sp2c;
    s32 sp30;
    s32 s1;
    s32 s6len;
    s32 numlen;
    s32 padcount;
    s32 padchar;
    s32 show_exp;
    s32 expval;
    s32 expdigits;
    s32 negexp;
    s32 tmp2;

    mode = 0;
    prec = arg4;
    expchar = 0;
    flag10 = 0;
    count = 0;
    sp2c = (s32)((arg5 >> 8) & 1);

    switch (arg2 - 0x45) {
    case 0x21: /* f: index 33 -> actually 'f' is 0x66, 0x66-0x45=0x21 */
        mode = 3;
        break;
    case 0x20: /* e */
        if (prec != 0x3E7) prec = prec + 1;
        expchar = arg2;
        mode = 2;
        break;
    case 0x00: /* E */
        if (prec != 0x3E7) prec = prec + 1;
        expchar = arg2;
        mode = 2;
        break;
    case 0x22: /* g */
    case 0x02: /* G */
        flag10 = 1;
        expchar = (arg2 == 0x67) ? 0x65 : 0x45;
        if (arg5 & 0x100) flag10 = 0;
        if (prec == 0) prec = 1;
        arg2 = 0x67;
        mode = 2;
        break;
    default:
        break;
    }

    if (prec == 0x3E7) {
        if (mode == 3) mode = 0;
    }

    p = (char *)&tmp[11];
    sp30 = func_003DD130(arg0, mode, prec, &sp10, &sp14, &sp18);
    s1 = sp18 - sp30;
    if (mode == 0) prec = s1;

    if (sp10 != 0x270F) {
        if (arg2 == 0x67 || arg2 == 0x46) {
            if ((sp10 - 1) < -4) {
                /* use exp form */
            } else if ((sp10 - 1) < prec) {
                /* use f form */
                show_exp = (mode ^ 1);
                goto after_exp;
            }
        }
        /* build exponent */
        {
            s32 e = sp10 - 1;
            s32 signc;
            show_exp = (mode ^ 1);
            if (e < 0) {
                signc = 0x2D;
                e = -e;
            } else {
                signc = 0x2B;
            }
            /* emit digits */
            while (1) {
                s32 digit = e % 10;
                e = e / 10;
                *--p = (char)(digit + 0x30);
                if (e < 10) break;
            }
            *--p = (char)(e + 0x30);
            *--p = (char)signc;
            *--p = (char)expchar;
        }
    } else {
        show_exp = (mode ^ 1);
    }

after_exp:
    s6len = (s32)((char *)tmp - p);
    if (s6len != 0) {
        if (show_exp) sp10 = 1;
    }

    if (sp10 == 0x270F) {
        sp10 = s1;
        prec = 0;
        sp2c = 0;
    }

    n = 0;
    if (flag10 == 0) {
        if (arg2 == 0x66) {
            if (sp10 < s1) {
                n = prec;
                n = n - (s1 - sp10);
            }
        } else {
            if (s6len == 0) {
                n = prec - s1;
                if (sp10 < s1) n = prec - sp10;
            }
        }
    }

    if (n < 0) n = 0;
    if (n != 0) sp2c = 1;

    /* sign char */
    if (arg6 == 0) {
        if (sp14 != 0) sign = 0x2D;
        else sign = 0;
    } else {
        if (arg6 == 0x2B) sign = 0x2B;
        else sign = 0x20;
        if (sp14 != 0) sign = 0x2D;
    }

    /* total length */
    {
        s32 tlen;
        if (sign != 0) {
            tlen = n + s1 + (s6len + 1) + sp2c;
        } else {
            tlen = n + s1 + s6len + sp2c;
        }
        if (s1 < sp10) {
            total = tlen + (sp10 - s1);
        } else {
            if (sp10 > 0) total = tlen;
            else total = (tlen + 1) - sp10;
        }
    }

    padcount = 0;
    if (arg3 - total > 0) padcount = arg3 - total;

    /* left pad spaces */
    if (padcount > 0) {
        if ((arg5 & 0xE) != 2 && (arg5 & 0xE) != 8) {
            count = padcount;
            if (func_003D9CF8(arg1, arg7, padcount) != padcount) return -1;
        }
    }

    if (sign != 0) {
        if (func_003DA700(sign, arg1) < 0) return -1;
        count++;
    }

    /* zero pad */
    if ((arg5 & 0xE) == 8) {
        if (padcount > 0) {
            count += padcount;
            if (func_003D9CF8(arg1, arg7, padcount) != padcount) return -1;
        }
    }

    /* digits / special cases - simplified */
    if (sp10 > 0) {
        if (s1 < sp10) {
            /* print s1 digits then zeros */
            count += s1;
            if (arg1->v50->fn(arg1, (const char *)sp30, s1) != s1) return -1;
            if (sp2c != 0) {
                if (func_003DA700(0x2E, arg1) < 0) return -1;
                count++;
                if (sp10 < s1) {
                    /* shouldn't happen */
                }
            }
        } else {
            count += sp10;
            if (arg1->v50->fn(arg1, (const char *)sp30, sp10) != sp10) return -1;
            if (sp2c != 0) {
                if (func_003DA700(0x2E, arg1) < 0) return -1;
                count++;
                if (sp10 < s1) {
                    s32 z = s1 - sp10;
                    count += z;
                    if (arg1->v50->fn(arg1, (const char *)(sp30 + sp10), z) != z) return -1;
                    {
                        s32 k = n;
                        count += k;
                        if (func_003D9CF8(arg1, 0x30, k) != k) return -1;
                    }
                }
            }
        }
    } else {
        if (func_003DA700(0x30, arg1) < 0) return -1;
        count++;
        if (sp2c != 0) {
            if (func_003DA700(0x2E, arg1) < 0) return -1;
            count++;
            {
                s32 z = -sp10;
                count += z;
                if (func_003D9CF8(arg1, 0x30, z) != z) return -1;
                count += s1;
                if (arg1->v50->fn(arg1, (const char *)sp30, s1) != s1) return -1;
            }
        }
    }

    /* trailing zeros */
    {
        s32 k = n;
        count += k;
        if (func_003D9CF8(arg1, 0x30, k) != k) return -1;
    }

    /* exponent */
    if (s6len != 0) {
        count += s6len;
        if (arg1->v50->fn(arg1, p, s6len) != s6len) return -1;
    }

    /* right pad */
    if ((arg5 & 0xE) == 2) {
        if (padcount > 0) {
            count += padcount;
            if (func_003D9CF8(arg1, arg7, padcount) != padcount) return -1;
        }
    }

    return count;
}
