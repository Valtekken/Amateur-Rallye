extern void func_002BA300(int, int, int, int);
extern char D_0047FDF0[];

void func_002B97A8(int arg0, int arg1, int arg2, char *arg3, int arg4, int arg5, int arg6) {
    char *s = arg3;
    int count = 0;
    int len = 0;
    int pad;

    if (s == 0) {
        s = D_0047FDF0;
    }

    if (*s != 0) {
        do {
            len++;
        } while (s[len] != 0);
    }

    pad = arg5 - len;
    if (pad < 0) pad = 0;
    if (arg4 & 1) pad = -pad;

    if (pad > 0 && arg6 > 0) {
        do {
            func_002BA300(arg0, arg1, arg2, 0x20);
            pad--;
            count++;
            if (pad <= 0) break;
        } while (count < arg6);
    }

    while (*s != 0) {
        unsigned char ch = *s;
        if (count >= arg6) break;
        s++;
        func_002BA300(arg0, arg1, arg2, (int)ch << 24 >> 24);
        count++;
    }

    while (pad < 0 && count < arg6) {
        func_002BA300(arg0, arg1, arg2, 0x20);
        pad++;
        count++;
    }
}
