extern s32 D_004404E0[];
extern const char D_0047DEC8[];
extern void func_003F9698(const char *, ...);

void func_002B18E8(void) {
    register s32 i, n;
    register s32 *chunk, *prev, *next;
    register const char *err;

    err = D_0047DEC8;
    for (i = 2; i < 0x80; i++) {
        n = 0;
        chunk = &D_004404E0[i * 2];
        prev = chunk - 2;
        while (chunk != prev) {
            next = chunk[2];
            if (next[3] != chunk) {
                func_003F9698(err, n, i, prev);
                for (;;) {
                }
            }
            chunk = next;
            n++;
        }
    }
}
