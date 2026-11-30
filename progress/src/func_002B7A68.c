/* identical to func_002B7018 (matched), with its names changed by decompdecomp */
extern char D_0047F648[] __attribute__((aligned(8)));
extern char D_0047F658[];
extern unsigned char D_0048BD29[];
extern char D_00495F00[] __attribute__((aligned(8)));
extern char D_00495F08[];
char *func_003FAD88(char*, const char*, int);
char *func_003FA634(char*, const char*);

char *func_002B7A68(void *self, char *p) {
    int i;
    if (*p != '\\') {
        for (i = 0; i < 31;) {
            char c = p[i];
            if (!c) break;
            if (c == ':') { p += i + 1; break; }
            if (c == '\\') break;
            i++;
        }
    }
    __builtin_memcpy(D_00495F00, D_0047F648, 9);
    {
        char *dst = D_00495F08;
        char *q = p + 1;
        if (*p != '\\') q = p;
        func_003FAD88(dst, q, 0xF6);
        func_003FA634(dst, D_0047F658);
        D_00495F00[0xFF] = 0;
        if (*dst) {
            do {
                int c = *dst;
                int d = c - 0x20;
                if (!(D_0048BD29[c] & 2)) d = c;
                *dst = d;
                dst++;
            } while (*dst);
        }
    }
    return D_00495F00;
}
