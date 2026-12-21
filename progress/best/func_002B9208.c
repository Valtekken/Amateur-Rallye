extern s32 D_0047FC20;
extern s32 func_002B97A8(s32, void *, s32, s32, s32, s32, s32);
extern s32 func_002B9910(s32, void *, s32, u32, s32, s32, s32, s32);
extern s32 func_002B9E38(s32, void *, s32, s64, s32, s32, s32, s32);
extern s32 func_002BA300(s32, void *, s32, s32);
extern s32 func_003F8470(s32);
extern s32 func_003FA9B8(s32);

s32 func_002B9208(char *out, s32 limit, char *fmt, void *args) {
    s32 count = 0;
    s32 state = 0;
    s32 flags = 0;
    s32 width = -1;
    s32 prec = 0;
    s32 lenmod = 0;
    s32 c;
    char *p;

    p = fmt;
    c = *p++;
    if (c != 0) state = 7;

    while (state < 8) {
        switch (state) {
        case 0:
            if (c == '%') state = 1;
            else {
                /* output c */
            }
            c = *p++;
            break;
        case 1:
            /* flags */
            c = *p++;
            break;
        case 2:
            c = *p++;
            break;
        case 3:
            c = *p++;
            break;
        case 4:
            c = *p++;
            break;
        case 5:
            c = *p++;
            break;
        case 6:
            state = 7;
            break;
        case 7:
            if (c == 0) state = 8;
            else state = 0;
            break;
        }
    }

    if (limit != 0) {
        if ((u32)count < (u32)(limit - 1)) out[count] = 0;
        else out[limit - 1] = 0;
    }
    return count;
}
