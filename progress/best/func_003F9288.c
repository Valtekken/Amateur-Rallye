int func_003F9288(const unsigned char *a, const unsigned char *b, u32 n) {
    while (n--) {
        unsigned x = *a, y = *b;
        a++;
        if (x != y) return (int)x - (int)y;
        b++;
    }
    return 0;
}
