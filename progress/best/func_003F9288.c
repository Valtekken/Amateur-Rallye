int func_003F9288(const unsigned char *a, const unsigned char *b, u32 n) {
    if (n >= 0x10 && (((u32)a | (u32)b) & 0xF) == 0) {
        do {
            a += 16;
            b += 16;
            n -= 16;
        } while (n >= 0x20);
    }
    while (n--) {
        unsigned x = *a, y = *b;
        a++;
        if (x != y) return (int)x - (int)y;
        b++;
    }
    return 0;
}
