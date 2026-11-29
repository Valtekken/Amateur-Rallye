extern void (*D_00441118)(char);
extern s32 func_002AD350(s32, f32);
extern s32 func_00404740(s32);
extern s32 func_0040BDE0(s32, s32);
extern s32 func_0040C8D0(s32, s32);
extern u32 func_0040CF38(u32, s32);
extern s32 func_0040D508(u32, s32);

void func_004048A8(char *fmt, void *args) {
    char sp1E;
    char sp1F;
    char *arg_ptr = args;
    char *fmt_ptr = fmt;
    char *fmt_next;
    s32 width = 0;
    s32 length_mod = 0;
    s64 val64;
    u64 uval64;
    s32 i;
    char *buf_ptr;
    char c;
    f32 fval;
    u32 str_addr;

    while ((c = *fmt_ptr) != 0) {
        width = 0;
        length_mod = 0;
        if (c == '%') {
            fmt_next = fmt_ptr + 1;
parse_specifier:
            c = *fmt_next;
            switch (c) {
            case '0': case '1': case '2': case '3': case '4':
            case '5': case '6': case '7': case '8': case '9': {
                s32 digit = c - '0';
                char *p = fmt_next + 1;
                c = *p;
                if (c >= '0' && c <= '9') {
                    fmt_ptr = p + 1;
                    width = digit * 10 + (c - '0');
                    if (width >= 0x20) width = 0x1F;
                } else {
                    fmt_ptr = p;
                    width = digit;
                }
                if (width > 0) {
                    buf_ptr = &sp1F - width;
                    for (i = width; i > 0; i--) {
                        *buf_ptr++ = '0';
                    }
                }
                goto parse_specifier;
            }
            case 'l':
                length_mod = 'l';
                fmt_next++;
                goto parse_specifier;
            case 'h':
                length_mod = 'h';
                fmt_next++;
                goto parse_specifier;
            case 'o': {
                arg_ptr += 8;
                if (length_mod == 'l') {
                    val64 = *(s64 *)(arg_ptr - 8);
                } else if (length_mod == 'h') {
                    val64 = *(s16 *)(arg_ptr - 8);
                } else {
                    val64 = *(s32 *)(arg_ptr - 8);
                }
                buf_ptr = &sp1F;
                sp1F = 0;
                if (val64 == 0) {
                    buf_ptr = &sp1E;
                    sp1E = '0';
                    fmt_next++;
                } else {
                    fmt_next++;
                    do {
                        buf_ptr--;
                        *buf_ptr = (val64 & 7) + '0';
                        val64 >>= 3;
                    } while (val64 != 0);
                }
                if (width != 0) {
                    if ((u32)width < (u32)buf_ptr) buf_ptr = (char *)width;
                }
                c = *buf_ptr;
                if (c != 0) {
                    do {
                        buf_ptr++;
                        D_00441118(*buf_ptr);
                        c = *buf_ptr;
                    } while (c != 0);
                }
                break;
            }
            case 'x': case 'X': {
                arg_ptr += 8;
                if (length_mod == 'l') {
                    uval64 = *(u64 *)(arg_ptr - 8);
                } else if (length_mod == 'h') {
                    uval64 = *(u16 *)(arg_ptr - 8);
                } else {
                    uval64 = *(u32 *)(arg_ptr - 8);
                }
                buf_ptr = &sp1F;
                sp1F = 0;
                if (uval64 == 0) {
                    buf_ptr = &sp1E;
                    sp1E = '0';
                    fmt_next++;
                } else {
                    fmt_next++;
                    do {
                        u32 digit = uval64 & 0xF;
                        buf_ptr--;
                        if (digit >= 10)
                            *buf_ptr = digit + 0x57; // 'A' - 10
                        else
                            *buf_ptr = digit + '0';
                        uval64 >>= 4;
                    } while (uval64 != 0);
                }
                if (width != 0) {
                    if ((u32)width < (u32)buf_ptr) buf_ptr = (char *)width;
                }
                c = *buf_ptr;
                if (c != 0) {
                    do {
                        buf_ptr++;
                        D_00441118(*buf_ptr);
                        c = *buf_ptr;
                    } while (c != 0);
                }
                break;
            }
            case 'd': case 'i': {
                arg_ptr += 8;
                if (length_mod == 'l') {
                    val64 = *(s64 *)(arg_ptr - 8);
                } else if (length_mod == 'h') {
                    val64 = *(s16 *)(arg_ptr - 8);
                } else {
                    val64 = *(s32 *)(arg_ptr - 8);
                }
                buf_ptr = &sp1F;
                sp1F = 0;
                if (val64 == 0) {
                    buf_ptr = &sp1E;
                    sp1E = '0';
                    fmt_next++;
                } else {
                    if (val64 < 0) {
                        D_00441118('-');
                        val64 = -val64;
                    }
                    fmt_next++;
                    do {
                        buf_ptr--;
                        *buf_ptr = func_0040C8D0(val64, 10) + '0';
                        val64 = func_0040BDE0(val64, 10);
                    } while (val64 != 0);
                }
                if (width != 0) {
                    if ((u32)width < (u32)buf_ptr) buf_ptr = (char *)width;
                }
                c = *buf_ptr;
                if (c != 0) {
                    do {
                        buf_ptr++;
                        D_00441118(*buf_ptr);
                        c = *buf_ptr;
                    } while (c != 0);
                }
                break;
            }
            case 'u': {
                arg_ptr += 8;
                if (length_mod == 'l') {
                    uval64 = *(u64 *)(arg_ptr - 8);
                } else if (length_mod == 'h') {
                    uval64 = *(u16 *)(arg_ptr - 8);
                } else {
                    uval64 = *(u32 *)(arg_ptr - 8);
                }
                buf_ptr = &sp1F;
                sp1F = 0;
                if (uval64 == 0) {
                    buf_ptr = &sp1E;
                    sp1E = '0';
                    fmt_next++;
                } else {
                    fmt_next++;
                    do {
                        buf_ptr--;
                        *buf_ptr = func_0040D508(uval64, 10) + '0';
                        uval64 = func_0040CF38(uval64, 10);
                    } while (uval64 != 0);
                }
                if (width != 0) {
                    if ((u32)width < (u32)buf_ptr) buf_ptr = (char *)width;
                }
                c = *buf_ptr;
                if (c != 0) {
                    do {
                        buf_ptr++;
                        D_00441118(*buf_ptr);
                        c = *buf_ptr;
                    } while (c != 0);
                }
                break;
            }
            case 'f': case 'F':
            case 'e': case 'E':
            case 'g': case 'G': {
                arg_ptr += 8;
                fval = *(f32 *)(arg_ptr - 8);
                if (fval == 0.0f) {
                    fmt_next++;
                    D_00441118('0');
                } else {
                    fmt_next++;
                    func_00404740(func_002AD350(0, fval));
                }
                break;
            }
            case 'c': {
                arg_ptr += 8;
                c = *(char *)(arg_ptr - 8);
                if (c == 0) {
                    fmt_next++;
                    D_00441118('(');
                    D_00441118('n');
                    D_00441118('u');
                    D_00441118('l');
                    D_00441118('l');
                    D_00441118(')');
                } else {
                    buf_ptr = (char *)(arg_ptr - 8);
                    fmt_next++;
                    do {
                        D_00441118(*buf_ptr);
                        buf_ptr++;
                        c = *buf_ptr;
                    } while (c != 0);
                }
                break;
            }
            case 's': {
                arg_ptr += 8;
                str_addr = *(u32 *)(arg_ptr - 8);
                fmt_next++;
                D_00441118(*(char *)str_addr);
                break;
            }
            default:
                fmt_next++;
                break;
            }
            fmt_ptr = fmt_next;
        } else {
            D_00441118(c);
            fmt_ptr++;
        }
    }
}
